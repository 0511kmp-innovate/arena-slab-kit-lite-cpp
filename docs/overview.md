# Overview — Zero-Alloc Bump Arena & Slab Allocator

- **Suitable Users:** HFT matching engines, game-loop teams & high-throughput parsers
- **Pain Point:** Frequent small heap allocations fragment RAM, trigger GC pauses, and cause tail-latency spikes.
- **Pipeline:** Allocator API → arena/slab core → alignment layer → safe wrapper
- **ROI Benchmark:** Eliminates per-frame heap fragmentation & tail jitter
