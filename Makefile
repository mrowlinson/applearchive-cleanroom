# Unified product: `make` builds exactly ONE shipped binary (aae-cli).
# aad/aae/aeadc mains are linked in-process (cli.c calls aad_main/ae_main/
# aead_main); no execv of siblings, no backend env (AAD_BIN/AAE_C/AEAD_C gone).
# `make rgramc` builds the test-only grammar verifier separately (NOT in
# `all`, NOT shipped). The $(OUTDIR)/aad rule is test scaffolding only
# (python-mode tests/test_cli.sh $AAD_BIN): never a default target.
OUTDIR ?= build
CC ?= cc
# Default flags mirror src/c/Makefile (keep the two in step); the
# effective set is pinned: -O2 -Wall -Wextra -std=c11.
CFLAGS ?= -O2 -Wall -Wextra -std=c11
# Pinned liblzma 5.8.4 per quiz A-20(b): direct link, never unpinned dlopen.
# sha256 1b2e12cc1b920264f3d5eeba22e85b8afd589595d8945d1d42a52afa694b09
# Overridable (LZMA_DYLIB= / LZMA_PREFIX= / LZMA_VER=); the default
# resolves the pinned cellar lib, homebrew first, /usr/local fallback.
# An empty pick fails the link with a message (never silently unpinned).
LZMA_VER ?= 5.8.4
LZMA_PREFIX ?= /opt/homebrew/opt/xz
LZMA_DYLIB ?= $(firstword $(wildcard /opt/homebrew/Cellar/xz/$(LZMA_VER)/lib/liblzma.5.dylib /usr/local/Cellar/xz/$(LZMA_VER)/lib/liblzma.5.dylib))
# fx3/D5: --fixed-* determinism flags are test-only. Default (empty) is
# the release build: aeadc rejects --fixed-salt/--fixed-nmac/--fixed-smacs
# rc2 unrecognized and no usage text lists them. Test builds opt in with
# -DAAE_TEST_FLAGS, either via the aae-cli-test target / `make test`
# below (hardcoded there) or directly:
#   make AAE_TEST_FLAGS=-DAAE_TEST_FLAGS OUTDIR=<dir>
# Py mirror: AAE_TEST_FLAGS=1 env (proto/aead.py has no compile step).
AAE_TEST_FLAGS ?=

CLI_SRCS = src/c/cli.c src/aad.c src/c/aae.c src/c/lz4c.c src/c/lzravenc.c \
	   src/c/lzbitmapc.c src/c/aeadc.c
CLI_HDRS = src/c/lz4c.h src/c/lzravenc.h src/c/lzraventab.h \
	   src/c/lzbitmapc.h src/c/aeadc.h src/c/pbzframe.h src/aad_shared.h

all: $(OUTDIR)/aae-cli

aae-cli: $(OUTDIR)/aae-cli

$(OUTDIR)/aae-cli: $(CLI_SRCS) $(CLI_HDRS)
	mkdir -p $(OUTDIR)
	@if [ ! -f "$(LZMA_DYLIB)" ]; then echo "aae-cli: pinned liblzma $(LZMA_VER) not found (LZMA_DYLIB='$(LZMA_DYLIB)'); set LZMA_DYLIB=/path/to/liblzma.5.dylib (and LZMA_PREFIX if headers move too)" >&2; exit 1; fi
	$(CC) $(CFLAGS) $(AAE_TEST_FLAGS) -DAAE_CLI_UNIFIED \
		-I$(LZMA_PREFIX)/include -o $@ $(CLI_SRCS) \
		-lz $(LZMA_DYLIB) -lcompression

# Test-only aae-cli-test (NOT in all, NOT shipped): same sources with
# -DAAE_TEST_FLAGS so the aeadc passthrough accepts --fixed-* for the
# deterministic transplant batteries (tests/test_aead_c.sh leg5,
# tests/test_aea_enc.sh via tests/aeadc-shim.sh).
aae-cli-test: $(OUTDIR)/aae-cli-test

$(OUTDIR)/aae-cli-test: $(CLI_SRCS) $(CLI_HDRS)
	mkdir -p $(OUTDIR)
	@if [ ! -f "$(LZMA_DYLIB)" ]; then echo "aae-cli-test: pinned liblzma $(LZMA_VER) not found (LZMA_DYLIB='$(LZMA_DYLIB)'); set LZMA_DYLIB=/path/to/liblzma.5.dylib (and LZMA_PREFIX if headers move too)" >&2; exit 1; fi
	$(CC) $(CFLAGS) $(AAE_TEST_FLAGS) -DAAE_CLI_UNIFIED -DAAE_TEST_FLAGS \
		-I$(LZMA_PREFIX)/include -o $@ $(CLI_SRCS) \
		-lz $(LZMA_DYLIB) -lcompression

# `make test`: test-flag deterministic batteries (NOT shipped). Builds
# aae-cli-test, runs tests/test_aead_c.sh against it (its leg7 re-runs
# tests/test_aea_enc.sh via the shim), then tests/test_aea_enc.sh
# directly against proto/aead.py (py --fixed-* via AAE_TEST_FLAGS=1,
# also exported by the script itself). Needs TMPDIR set to NVME
# scratch in the environment (scripts refuse to run without it),
# AEAD_PY/LZFSE_BIN as for test_aea_enc.sh, and oracle `aea` in PATH.
test: $(OUTDIR)/aae-cli-test
	AAE_TEST_FLAGS=1 CLI=$(abspath $(OUTDIR)/aae-cli-test) sh tests/test_aead_c.sh
	AAE_TEST_FLAGS=1 sh tests/test_aea_enc.sh

# Test-only verifier (NOT in all, NOT shipped).
# C10-1: $(OUTDIR)/rgramc carries the generated files + generator
# inputs as prereqs (was zero-prereq: a touched input never fired
# this recipe, so root `make rgramc` built stale tables silently).
# Regen itself lives in src/c/Makefile (canonical-chain, GNU make
# 3.81-safe); root rules only delegate. RGRAMC_GEN mirrors
# SHARD_SRCS there, canonical rgramc_tab.c FIRST (keep in step;
# src/c regen file-set guard fails loud on drift). lzraventab.h
# regen mirrors the src/c/Makefile verify-tables invocation
# (python3 src/c/gen_lzraventab.py > file, via temp+mv); python3
# gate is recipe-time-only, pristine builds need no python3
# (see src/c/Makefile C10-1 block).
rgramc: $(OUTDIR)/rgramc src/c/lzraventab.h

RGRAMC_GEN := src/c/rgramc_tab.c src/c/rgramc.c src/c/rgramc_tab.h \
	src/c/rgramc_shard00.c src/c/rgramc_shard01.c src/c/rgramc_shard02.c \
	src/c/rgramc_shard03.c src/c/rgramc_shard04.c src/c/rgramc_shard05.c \
	src/c/rgramc_shard06.c src/c/rgramc_shard07.c src/c/rgramc_shard08.c \
	src/c/rgramc_shard09.c src/c/rgramc_shard10.c src/c/rgramc_shard11.c \
	src/c/rgramc_shard12.c src/c/rgramc_shard13.c src/c/rgramc_shard14.c \
	src/c/rgramc_shard15.c src/c/rgramc_shard16.c src/c/rgramc_shard17.c

src/c/lzraventab.h: src/rgram.py src/c/gen_lzraventab.py
	@command -v python3 >/dev/null 2>&1 || { echo "lzraventab.h regen: python3 not found in PATH; header stale vs src/rgram.py/src/c/gen_lzraventab.py - install python3 (or restore committed header) and re-run make" >&2; exit 1; }; \
	tmp=$$(mktemp -d "$${TMPDIR:-/tmp}/aa-regen.XXXXXX") || exit 1; \
	python3 src/c/gen_lzraventab.py > "$$tmp/lzraventab.h" || { echo "lzraventab.h regen: gen_lzraventab.py failed" >&2; rm -rf "$$tmp"; exit 1; }; \
	mv "$$tmp/lzraventab.h" $@ || { echo "lzraventab.h regen: mv failed" >&2; rm -rf "$$tmp"; exit 1; }; \
	rm -rf "$$tmp"

src/c/rgramc_tab.c: src/rgram.py src/c/rgram_gen.py
	$(MAKE) -C src/c rgramc_tab.c

$(filter-out src/c/rgramc_tab.c,$(RGRAMC_GEN)): src/c/rgramc_tab.c
	@if [ ! -f $@ ] || [ $@ -ot src/rgram.py ] || [ $@ -ot src/c/rgram_gen.py ] || [ $@ -ot src/c/rgramc_tab.c ]; then $(MAKE) -C src/c $(notdir $@); fi

$(OUTDIR)/rgramc: $(RGRAMC_GEN) src/rgram.py src/c/rgram_gen.py
	$(MAKE) -C src/c BUILDDIR=$(abspath $(OUTDIR)) rgramc

# Test scaffolding for python-mode tests (NOT in all, NOT shipped).
# Pinned-flags exception: scaffold links system -lz (not the pinned
# $(LZMA_DYLIB) product link above) with its own default flags, so
# the aae-cli CFLAGS default cannot leak in here.
AAD_CFLAGS ?= -O2 -Wall
$(OUTDIR)/aad: src/aad.c src/aad_shared.h
	mkdir -p $(OUTDIR)
	$(CC) $(AAD_CFLAGS) -o $@ $< -lz -lcompression

clean:
	rm -f $(OUTDIR)/aae-cli $(OUTDIR)/aae-cli-test $(OUTDIR)/aad $(OUTDIR)/rgramc

.PHONY: all clean aae-cli aae-cli-test rgramc test
