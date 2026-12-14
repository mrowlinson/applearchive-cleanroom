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
rgramc: $(BUILDDIR)/rgramc lzraventab.h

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

# C10-1 dep hole: committed generated files regenerate from the 3
# generator inputs on the default build path (was verify-tables-only,
# so a touched input built stale tables silently). Inputs:
# ../rgram.py + rgram_gen.py -> rgramc.c/rgramc_tab.c/h + 18 shards
# (RGRAMC_GEN); ../rgram.py + gen_lzraventab.py -> lzraventab.h.
# Recipes mirror verify-tables below EXACTLY (python3 rgram_gen.py
# ../rgram.py <tmp>/rgramc.c; python3 gen_lzraventab.py > <tmp> file),
# moved into place from a temp dir so a failed generator never
# truncates a committed file. python3 gate is recipe-time only, so a
# pristine tree (generated newer than inputs = no-op) still builds
# with no python3, matching the pre-fix build; when regen IS needed
# and python3 is missing the build fails loud (cf. pinned-liblzma
# check, root Makefile) rather than silently using stale tables.
# Grouped targets (&:) need GNU make >=4.3; stock macOS make is
# 3.81, so regeneration chains through canonical rgramc_tab.c:
# its recipe (via .rgramc-regen) rewrites ALL generated files with
# rgramc_tab.c moved FIRST, making every other file newer than the
# canonical, so sibling rules stay no-ops in the same run; a missing
# sibling still fires its own rule -> .rgramc-regen. Sibling
# recipes also re-check staleness in shell (GNU make 3.81
# multiple-target stale-stat otherwise re-fires one regen).
RGRAMC_GEN := $(GEN_SRCS) rgramc_tab.h
RGRAM_INPUTS := ../rgram.py rgram_gen.py

.PHONY: .rgramc-regen
.rgramc-regen:
	@command -v python3 >/dev/null 2>&1 || { echo "rgramc regen: python3 not found in PATH; rgram tables stale vs ../rgram.py/rgram_gen.py - install python3 (or restore committed generated files) and re-run make" >&2; exit 1; }; \
	regen=$$(mktemp -d "$${TMPDIR:-/tmp}/aa-regen.XXXXXX") || exit 1; \
	python3 rgram_gen.py ../rgram.py "$$regen/rgramc.c" || { echo "rgramc regen: rgram_gen.py failed" >&2; rm -rf "$$regen"; exit 1; }; \
	files=$$(cd "$$regen" && ls | sort); \
	want=$$(printf '%s\n' $(RGRAMC_GEN) | sort); \
	[ "$$files" = "$$want" ] || { echo "rgramc regen: generated file set drift vs SHARD_SRCS/RGRAMC_GEN; update SHARD_SRCS in src/c/Makefile" >&2; echo "regen: $$files" >&2; echo "want: $$want" >&2; rm -rf "$$regen"; exit 1; }; \
	mv "$$regen/rgramc_tab.c" rgramc_tab.c || { echo "rgramc regen: mv rgramc_tab.c failed" >&2; rm -rf "$$regen"; exit 1; }; \
	for f in $$files; do [ "$$f" = rgramc_tab.c ] || mv "$$regen/$$f" "$$f" || { echo "rgramc regen: mv $$f failed" >&2; rm -rf "$$regen"; exit 1; }; done; \
	rm -rf "$$regen"

rgramc_tab.c: $(RGRAM_INPUTS)
	$(MAKE) --no-print-directory .rgramc-regen

rgramc.c rgramc_tab.h $(SHARD_SRCS): rgramc_tab.c
	@if [ ! -f $@ ] || [ $@ -ot ../rgram.py ] || [ $@ -ot rgram_gen.py ] || [ $@ -ot rgramc_tab.c ]; then $(MAKE) --no-print-directory .rgramc-regen; fi

lzraventab.h: ../rgram.py gen_lzraventab.py
	@command -v python3 >/dev/null 2>&1 || { echo "lzraventab.h regen: python3 not found in PATH; header stale vs ../rgram.py/gen_lzraventab.py - install python3 (or restore committed header) and re-run make" >&2; exit 1; }; \
	tmp=$$(mktemp -d "$${TMPDIR:-/tmp}/aa-regen.XXXXXX") || exit 1; \
	python3 gen_lzraventab.py > "$$tmp/lzraventab.h" || { echo "lzraventab.h regen: gen_lzraventab.py failed" >&2; rm -rf "$$tmp"; exit 1; }; \
	mv "$$tmp/lzraventab.h" $@ || { echo "lzraventab.h regen: mv failed" >&2; rm -rf "$$tmp"; exit 1; }; \
	rm -rf "$$tmp"

# verify-tables (NOT in all, NOT shipped): regen + verify the generated
# table artifacts, keyed on their inputs. lzraventab.h regenerates from
# ../rgram.py via gen_lzraventab.py (byte-exact diff or fail). The
# rgramc generated files (rgramc.c, rgramc_tab.c/h, rgramc_shard*.c)
# regenerate via rgram_gen.py; name sets + bytes must match committed,
# and the shared table literals are pinned against ../rgram.py.
# Never slows the default build.
# No generated-file prereqs (C15): those file targets regen in-tree
# (mv into src) when inputs are newer, which fails on a read-only
# src clone before this recipe runs. The recipe already regens into
# $TMPDIR scratch and compares read-only vs the committed files, so
# verify needs only the (rule-less) generator inputs as prereqs.
# Generated-file targets stay deps of the build targets only
# (rgramc / $(BUILDDIR)/rgramc), preserving touch-regen for builds.
verify-tables: ../rgram.py gen_lzraventab.py rgram_gen.py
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

# GEN prereqs first: a missing/stale generated file regenerates
# before any object is stat-checked (GNU make 3.81 caches file
# mtimes within a run; otherwise a regen triggered by a late
# sibling leaves earlier objects stale until the next make).
$(BUILDDIR)/rgramc: $(RGRAMC_GEN) $(OBJS)
	@listed=" $(SHARD_SRCS) "; for f in rgramc_shard*.c; do \
	    case "$$listed" in *" $$f "*) ;; \
	    *) echo "rgramc: shard $$f not in SHARD_SRCS (stray/stale shard file?)" >&2; exit 1 ;; \
	    esac; \
	done
	$(CC) $(CFLAGS) -o $@ $(OBJS)

clean:
	rm -f $(BUILDDIR)/rgramc $(OBJS)
