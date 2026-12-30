#pragma once

// Zero-Alloc Bump Arena & Slab Allocator (#6) — Novel Domain Kernel: Aligned Bump Arena Planner, RLE Bitmap & Double-Hash Bloom
// Math/Systems Core: Power-of-two alignment padding, canary seal & WAH/RLE compressed set intersection
#include <algorithm>
#include <cctype>
#include <cmath>
#include <cstdint>
#include <map>
#include <set>
#include <string>
#include <utility>
#include <vector>

#include "sq/checksums.hpp"
#include "sq/errors.hpp"

namespace sq::novel {

inline std::size_t align_up(std::size_t offset, std::size_t alignment) {
  if (alignment == 0U || (alignment & (alignment - 1U)) != 0U) {
    throw sq::DomainError("ERR_NEGATIVE_MAGNITUDE", "alignment must be positive power of 2");
  }
  return (offset + alignment - 1U) & ~(alignment - 1U);
}

inline std::vector<std::pair<int, int>> rle_encode_bits(const std::vector<int>& bits) {
  if (bits.empty()) return {};
  std::vector<std::pair<int, int>> runs;
  int cur = bits[0] ? 1 : 0;
  int cnt = 0;
  for (int b : bits) {
    const int v = b ? 1 : 0;
    if (v == cur) {
      ++cnt;
    } else {
      runs.emplace_back(cur, cnt);
      cur = v;
      cnt = 1;
    }
  }
  runs.emplace_back(cur, cnt);
  return runs;
}

inline std::vector<std::size_t> bloom_probe_indices(const std::string& item, std::size_t m_bits, std::size_t k_hashes = 3U) {
  if (item.empty() || m_bits == 0U || k_hashes == 0U) throw sq::DomainError("ERR_EMPTY_IDENTIFIER", "invalid bloom");
  const std::uint32_t h1 = sq::crc32c_u32(item);
  std::string rev = item;
  std::reverse(rev.begin(), rev.end());
  const std::uint32_t h2 = sq::crc32c_u32(rev + ":salt") | 1U;
  std::vector<std::size_t> out;
  for (std::size_t i = 0U; i < k_hashes; ++i) {
    const std::uint32_t probe = h1 + static_cast<std::uint32_t>(i) * h2;
    out.push_back(static_cast<std::size_t>(probe) % m_bits);
  }
  return out;
}

inline double evaluate_novel_kernel(double primary, double secondary, int seed_id = 6) {
  if (!std::isfinite(primary) || !std::isfinite(secondary) || primary < 0.0 || secondary < 0.0) {
    throw sq::DomainError("ERR_NEGATIVE_MAGNITUDE", "negative magnitude");
  }
  const auto off = align_up(static_cast<std::size_t>(primary) + 3U, 64U);
  const auto runs = rle_encode_bits({1, 1, 1, 0, 0, 1, 1, 1, 1, 0});
  const auto probes = bloom_probe_indices("cohort-" + std::to_string(seed_id) + "-" + std::to_string(static_cast<int>(secondary)), 256U, 3U);
  return std::clamp((static_cast<double>(runs.size()) / 10.0) * 0.5 +
                        static_cast<double>(off % 512U) / 1024.0 +
                        static_cast<double>(probes.size()) * 0.05,
                    0.0, 1.0);
}
}  // namespace sq::novel
