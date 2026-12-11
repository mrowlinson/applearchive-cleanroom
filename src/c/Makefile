# src/c objects linked into the unified aae-cli (see root Makefile) plus the
# test-only rgramc verifier. Standalone aae/aeadc targets are dropped: the
# batteries drive the unified binary's subcommands now (aar-encode --alg X,
# aeadc ...); only rgramc keeps a target (test_rgram_c.sh, NOT shipped).
BUILDDIR ?= build
CC ?= cc
# Default flags mirror the root Makefile (keep the two in step).
CFLAGS ?= -O2 -Wall -Wextra -std=c11

all: rgramc

# Phony short name (PV-0f57814): bare `make rgramc` must NOT fall
# through to the implicit rule (which drops ./rgramc in the repo).
.PHONY: all rgramc verify-tables clean
rgramc: $(BUILDDIR)/rgramc

# rgramc verifier (RT-01 split): rgramc.c (helpers + binary-search
# dispatch + main), rgramc_tab.c (const tables), rgramc_shardNN.c
# (verify shards, generated). Object rules keep parallel make useful.
# Explicit shard list: a stray rgramc_shard*.c in the tree must not
# silently link into rgramc; the rgramc rule fails on any unlisted
# shard. Keep in step with the generated files (verify-tables
# file-set check catches count drift).
SHARD_SRCS := rgramc_shard00.c rgramc_shard01.c rgramc_shard02.c \
	rgramc_shard03.c rgramc_shard04.c rgramc_shard05.c \
	rgramc_shard06.c rgramc_shard07.c rgramc_shard08.c \
	rgramc_shard09.c rgramc_shard10.c rgramc_shard11.c \
	rgramc_shard12.c rgramc_shard13.c rgramc_shard14.c \
	rgramc_shard15.c rgramc_shard16.c rgramc_shard17.c
GEN_SRCS := rgramc.c rgramc_tab.c $(SHARD_SRCS)
OBJS := $(patsubst %.c,$(BUILDDIR)/%.o,$(GEN_SRCS))

# verify-tables (NOT in all, NOT shipped): regen + verify the generated
# table artifacts, keyed on their inputs. lzraventab.h regenerates from
# ../rgram.py via gen_lzraventab.py (byte-exact diff or fail). The
# rgramc generated files (rgramc.c, rgramc_tab.c/h, rgramc_shard*.c)
# regenerate via rgram_gen.py; name sets + bytes must match committed,
# and the shared table literals are pinned against ../rgram.py.
# Never slows the default build.
verify-tables: ../rgram.py gen_lzraventab.py lzraventab.h rgramc.c rgramc_tab.c rgramc_tab.h rgram_gen.py $(wildcard rgramc_shard*.c)
	tmp=$$(mktemp -d "$${TMPDIR:-/tmp}/aa-vt.XXXXXX"); \
	regen=$$(mktemp -d "$${TMPDIR:-/tmp}/aa-vt.XXXXXX"); \
	python3 gen_lzraventab.py > "$$tmp/lzraventab.h" || \
	    { echo "verify-tables: generator failed" >&2; rm -rf "$$tmp" "$$regen"; exit 1; }; \
	diff -u lzraventab.h "$$tmp/lzraventab.h" || \
	    { echo "verify-tables: lzraventab.h stale; run python3 src/c/gen_lzraventab.py > src/c/lzraventab.h" >&2; rm -rf "$$tmp" "$$regen"; exit 1; }; \
	rm -rf "$$tmp"; \
	echo "verify-tables: lzraventab.h in sync with ../rgram.py"; \
	python3 rgram_gen.py ../rgram.py "$$regen/rgramc.c" || \
	    { echo "verify-tables: rgram_gen failed" >&2; rm -rf "$$regen"; exit 1; }; \
	files=$$(cd "$$regen" && ls | sort); \
	here=$$(ls rgramc.c rgramc_tab.c rgramc_tab.h rgramc_shard*.c | sort); \
	[ "$$files" = "$$here" ] || \
	    { echo "verify-tables: generated file set drift" >&2; echo "regen: $$files" >&2; echo "here: $$here" >&2; rm -rf "$$regen"; exit 1; }; \
	for f in $$files; do cmp "$$regen/$$f" "$$f" || \
	    { echo "verify-tables: $$f stale; run python3 src/c/rgram_gen.py src/rgram.py src/c/rgramc.c" >&2; rm -rf "$$regen"; exit 1; }; \
	done; \
	echo "verify-tables: generated files match regen"; \
	rm -rf "$$regen"; \
	python3 gen_lzraventab.py --check-tables ../rgram.py rgramc_tab.c

$(BUILDDIR)/%.o: %.c rgramc.h rgramc_tab.h
	mkdir -p $(BUILDDIR)
	$(CC) $(CFLAGS) -c -o $@ $<

$(BUILDDIR)/rgramc: $(OBJS)
	@listed=" $(SHARD_SRCS) "; for f in rgramc_shard*.c; do \
	    case "$$listed" in *" $$f "*) ;; \
	    *) echo "rgramc: shard $$f not in SHARD_SRCS (stray/stale shard file?)" >&2; exit 1 ;; \
	    esac; \
	done
	$(CC) $(CFLAGS) -o $@ $(OBJS)

clean:
	rm -f $(BUILDDIR)/rgramc $(OBJS)
