# lzraven_dec: portable C11 LZRAVEN decoder. Build outputs go to OUTDIR
# (default ./build, git-ignored); point it at a scratch disk if you prefer.
OUTDIR ?= build
CC ?= cc
CFLAGS ?= -O2
WARN = -std=c11 -Wall -Wextra -Wpedantic -Wconversion

all: $(OUTDIR)/test_vectors

$(OUTDIR)/test_vectors: src/lzraven_dec.c include/lzraven_dec.h tests/test_vectors.c
	mkdir -p $(OUTDIR)
	$(CC) $(CFLAGS) $(WARN) -Wno-conversion -Iinclude -o $@ src/lzraven_dec.c tests/test_vectors.c

$(OUTDIR)/test_vectors_asan: src/lzraven_dec.c include/lzraven_dec.h tests/test_vectors.c
	mkdir -p $(OUTDIR)
	$(CC) -O1 -g -fsanitize=address,undefined -fno-sanitize-recover=undefined $(WARN) -Wno-conversion \
		-Iinclude -o $@ src/lzraven_dec.c tests/test_vectors.c

# Decode every committed golden vector (Apple macOS 27 encoder output).
test: $(OUTDIR)/test_vectors
	$(OUTDIR)/test_vectors vectors

test-asan: $(OUTDIR)/test_vectors_asan
	$(OUTDIR)/test_vectors_asan vectors

clean:
	rm -f $(OUTDIR)/test_vectors $(OUTDIR)/test_vectors_asan

.PHONY: all test test-asan clean
