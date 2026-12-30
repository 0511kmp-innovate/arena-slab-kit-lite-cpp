# API Reference

- **Pipeline:** Allocator API → arena/slab core → alignment layer → safe wrapper
- **Verification Strategy:** Alignment/bounds tests; sanitizers; throughput/fragmentation benchmarks
- Every entrypoint validates finite numbers, bounded lengths, and returns explicit typed errors rather than crashing.
