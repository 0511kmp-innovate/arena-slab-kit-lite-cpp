# Contributing — Zero-Alloc Bump Arena & Slab Allocator

1. Preserve strict DAG layering across:
1. **Stage 1 — Allocator API**
2. **Stage 2 — arena/slab core**
3. **Stage 3 — alignment layer**
4. **Stage 4 — safe wrapper**
2. Run `make test` with zero compiler warnings before submitting PRs.
