#pragma once

#include <array>
#include <cstdint>
#include <stdexcept>
#include <string>

namespace sq {

struct ErrorDescriptor {
  std::uint32_t code;
  const char* key;
  const char* severity;
  bool retryable;
  const char* message;
};

inline constexpr std::array<ErrorDescriptor, 64> ERROR_CATALOG = {{
  ErrorDescriptor{
    1600U,
    "ERR_NON_FINITE_INPUT_S1_00",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (Allocator API) Input contains NaN or Infinity [slot=0]"
  },
  ErrorDescriptor{
    1601U,
    "ERR_NEGATIVE_MAGNITUDE_S2_01",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (arena/slab core) Negative magnitude violates domain precondition [slot=1]"
  },
  ErrorDescriptor{
    1602U,
    "ERR_ZERO_DENOMINATOR_S3_02",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (alignment layer) Denominator below clamped epsilon floor [slot=2]"
  },
  ErrorDescriptor{
    1603U,
    "ERR_EMPTY_IDENTIFIER_S4_03",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (safe wrapper) Identifier string is blank or whitespace-only [slot=3]"
  },
  ErrorDescriptor{
    1604U,
    "ERR_IDENTIFIER_TOO_LONG_S1_04",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (Allocator API) Identifier exceeds maximum 256-byte limit [slot=4]"
  },
  ErrorDescriptor{
    1605U,
    "ERR_BATCH_CAPACITY_EXCEEDED_S2_05",
    "WARN",
    true,
    "[006-zero-alloc-bump-arena-and] (arena/slab core) Batch queue reached configured MAX_BATCH_LIMIT [slot=5]"
  },
  ErrorDescriptor{
    1606U,
    "ERR_CACHE_EVICTED_LRU_S3_06",
    "WARN",
    true,
    "[006-zero-alloc-bump-arena-and] (alignment layer) Bounded LRU cache evicted oldest cold key [slot=6]"
  },
  ErrorDescriptor{
    1607U,
    "ERR_TOKEN_BUCKET_EMPTY_S4_07",
    "WARN",
    true,
    "[006-zero-alloc-bump-arena-and] (safe wrapper) Monotonic token bucket exhausted burst allowance [slot=7]"
  },
  ErrorDescriptor{
    1608U,
    "ERR_CIRCUIT_BREAKER_OPEN_S1_08",
    "CRITICAL",
    true,
    "[006-zero-alloc-bump-arena-and] (Allocator API) Downstream adapter isolated in OPEN state [slot=8]"
  },
  ErrorDescriptor{
    1609U,
    "ERR_DAG_CYCLE_DETECTED_S2_09",
    "CRITICAL",
    false,
    "[006-zero-alloc-bump-arena-and] (arena/slab core) Kahn topological sort detected contract cycle [slot=9]"
  },
  ErrorDescriptor{
    1610U,
    "ERR_IDEMPOTENCY_CONFLICT_S3_10",
    "WARN",
    false,
    "[006-zero-alloc-bump-arena-and] (alignment layer) Duplicate request key diverged in payload digest [slot=10]"
  },
  ErrorDescriptor{
    1611U,
    "ERR_CHECKPOINT_HASH_MISMATCH_S4_11",
    "CRITICAL",
    false,
    "[006-zero-alloc-bump-arena-and] (safe wrapper) Hash-chained audit log verification failed [slot=11]"
  },
  ErrorDescriptor{
    1612U,
    "ERR_POLICY_EXPLICIT_DENY_S1_12",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (Allocator API) Explicit deny rule overrides matching allow rule [slot=12]"
  },
  ErrorDescriptor{
    1613U,
    "ERR_EXPIRED_CAPABILITY_S2_13",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (arena/slab core) Authorization lease timestamp exceeded TTL [slot=13]"
  },
  ErrorDescriptor{
    1614U,
    "ERR_WATERMARK_REGRESSION_S3_14",
    "WARN",
    true,
    "[006-zero-alloc-bump-arena-and] (alignment layer) Monotonic stream watermark moved backwards beyond max skew [slot=14]"
  },
  ErrorDescriptor{
    1615U,
    "ERR_LEDGER_UNBALANCED_S4_15",
    "CRITICAL",
    false,
    "[006-zero-alloc-bump-arena-and] (safe wrapper) Double-entry debits and credits do not sum to zero [slot=15]"
  },
  ErrorDescriptor{
    1616U,
    "ERR_QUOTA_CEILING_REACHED_S1_16",
    "ERROR",
    true,
    "[006-zero-alloc-bump-arena-and] (Allocator API) Allocated spend or byte quota ceiling reached [slot=16]"
  },
  ErrorDescriptor{
    1617U,
    "ERR_UNSUPPORTED_VERSION_S2_17",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (arena/slab core) Schema version incompatible with runtime parser [slot=17]"
  },
  ErrorDescriptor{
    1618U,
    "ERR_PAYLOAD_CORRUPT_CRC_S3_18",
    "CRITICAL",
    false,
    "[006-zero-alloc-bump-arena-and] (alignment layer) CRC32C integrity digest did not match frame header [slot=18]"
  },
  ErrorDescriptor{
    1619U,
    "ERR_INVALID_STATE_TRANSITION_S4_19",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (safe wrapper) Requested state machine transition is not declared [slot=19]"
  },
  ErrorDescriptor{
    1620U,
    "ERR_NON_FINITE_INPUT_S1_20",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (Allocator API) Input contains NaN or Infinity [slot=20]"
  },
  ErrorDescriptor{
    1621U,
    "ERR_NEGATIVE_MAGNITUDE_S2_21",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (arena/slab core) Negative magnitude violates domain precondition [slot=21]"
  },
  ErrorDescriptor{
    1622U,
    "ERR_ZERO_DENOMINATOR_S3_22",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (alignment layer) Denominator below clamped epsilon floor [slot=22]"
  },
  ErrorDescriptor{
    1623U,
    "ERR_EMPTY_IDENTIFIER_S4_23",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (safe wrapper) Identifier string is blank or whitespace-only [slot=23]"
  },
  ErrorDescriptor{
    1624U,
    "ERR_IDENTIFIER_TOO_LONG_S1_24",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (Allocator API) Identifier exceeds maximum 256-byte limit [slot=24]"
  },
  ErrorDescriptor{
    1625U,
    "ERR_BATCH_CAPACITY_EXCEEDED_S2_25",
    "WARN",
    true,
    "[006-zero-alloc-bump-arena-and] (arena/slab core) Batch queue reached configured MAX_BATCH_LIMIT [slot=25]"
  },
  ErrorDescriptor{
    1626U,
    "ERR_CACHE_EVICTED_LRU_S3_26",
    "WARN",
    true,
    "[006-zero-alloc-bump-arena-and] (alignment layer) Bounded LRU cache evicted oldest cold key [slot=26]"
  },
  ErrorDescriptor{
    1627U,
    "ERR_TOKEN_BUCKET_EMPTY_S4_27",
    "WARN",
    true,
    "[006-zero-alloc-bump-arena-and] (safe wrapper) Monotonic token bucket exhausted burst allowance [slot=27]"
  },
  ErrorDescriptor{
    1628U,
    "ERR_CIRCUIT_BREAKER_OPEN_S1_28",
    "CRITICAL",
    true,
    "[006-zero-alloc-bump-arena-and] (Allocator API) Downstream adapter isolated in OPEN state [slot=28]"
  },
  ErrorDescriptor{
    1629U,
    "ERR_DAG_CYCLE_DETECTED_S2_29",
    "CRITICAL",
    false,
    "[006-zero-alloc-bump-arena-and] (arena/slab core) Kahn topological sort detected contract cycle [slot=29]"
  },
  ErrorDescriptor{
    1630U,
    "ERR_IDEMPOTENCY_CONFLICT_S3_30",
    "WARN",
    false,
    "[006-zero-alloc-bump-arena-and] (alignment layer) Duplicate request key diverged in payload digest [slot=30]"
  },
  ErrorDescriptor{
    1631U,
    "ERR_CHECKPOINT_HASH_MISMATCH_S4_31",
    "CRITICAL",
    false,
    "[006-zero-alloc-bump-arena-and] (safe wrapper) Hash-chained audit log verification failed [slot=31]"
  },
  ErrorDescriptor{
    1632U,
    "ERR_POLICY_EXPLICIT_DENY_S1_32",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (Allocator API) Explicit deny rule overrides matching allow rule [slot=32]"
  },
  ErrorDescriptor{
    1633U,
    "ERR_EXPIRED_CAPABILITY_S2_33",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (arena/slab core) Authorization lease timestamp exceeded TTL [slot=33]"
  },
  ErrorDescriptor{
    1634U,
    "ERR_WATERMARK_REGRESSION_S3_34",
    "WARN",
    true,
    "[006-zero-alloc-bump-arena-and] (alignment layer) Monotonic stream watermark moved backwards beyond max skew [slot=34]"
  },
  ErrorDescriptor{
    1635U,
    "ERR_LEDGER_UNBALANCED_S4_35",
    "CRITICAL",
    false,
    "[006-zero-alloc-bump-arena-and] (safe wrapper) Double-entry debits and credits do not sum to zero [slot=35]"
  },
  ErrorDescriptor{
    1636U,
    "ERR_QUOTA_CEILING_REACHED_S1_36",
    "ERROR",
    true,
    "[006-zero-alloc-bump-arena-and] (Allocator API) Allocated spend or byte quota ceiling reached [slot=36]"
  },
  ErrorDescriptor{
    1637U,
    "ERR_UNSUPPORTED_VERSION_S2_37",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (arena/slab core) Schema version incompatible with runtime parser [slot=37]"
  },
  ErrorDescriptor{
    1638U,
    "ERR_PAYLOAD_CORRUPT_CRC_S3_38",
    "CRITICAL",
    false,
    "[006-zero-alloc-bump-arena-and] (alignment layer) CRC32C integrity digest did not match frame header [slot=38]"
  },
  ErrorDescriptor{
    1639U,
    "ERR_INVALID_STATE_TRANSITION_S4_39",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (safe wrapper) Requested state machine transition is not declared [slot=39]"
  },
  ErrorDescriptor{
    1640U,
    "ERR_NON_FINITE_INPUT_S1_40",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (Allocator API) Input contains NaN or Infinity [slot=40]"
  },
  ErrorDescriptor{
    1641U,
    "ERR_NEGATIVE_MAGNITUDE_S2_41",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (arena/slab core) Negative magnitude violates domain precondition [slot=41]"
  },
  ErrorDescriptor{
    1642U,
    "ERR_ZERO_DENOMINATOR_S3_42",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (alignment layer) Denominator below clamped epsilon floor [slot=42]"
  },
  ErrorDescriptor{
    1643U,
    "ERR_EMPTY_IDENTIFIER_S4_43",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (safe wrapper) Identifier string is blank or whitespace-only [slot=43]"
  },
  ErrorDescriptor{
    1644U,
    "ERR_IDENTIFIER_TOO_LONG_S1_44",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (Allocator API) Identifier exceeds maximum 256-byte limit [slot=44]"
  },
  ErrorDescriptor{
    1645U,
    "ERR_BATCH_CAPACITY_EXCEEDED_S2_45",
    "WARN",
    true,
    "[006-zero-alloc-bump-arena-and] (arena/slab core) Batch queue reached configured MAX_BATCH_LIMIT [slot=45]"
  },
  ErrorDescriptor{
    1646U,
    "ERR_CACHE_EVICTED_LRU_S3_46",
    "WARN",
    true,
    "[006-zero-alloc-bump-arena-and] (alignment layer) Bounded LRU cache evicted oldest cold key [slot=46]"
  },
  ErrorDescriptor{
    1647U,
    "ERR_TOKEN_BUCKET_EMPTY_S4_47",
    "WARN",
    true,
    "[006-zero-alloc-bump-arena-and] (safe wrapper) Monotonic token bucket exhausted burst allowance [slot=47]"
  },
  ErrorDescriptor{
    1648U,
    "ERR_CIRCUIT_BREAKER_OPEN_S1_48",
    "CRITICAL",
    true,
    "[006-zero-alloc-bump-arena-and] (Allocator API) Downstream adapter isolated in OPEN state [slot=48]"
  },
  ErrorDescriptor{
    1649U,
    "ERR_DAG_CYCLE_DETECTED_S2_49",
    "CRITICAL",
    false,
    "[006-zero-alloc-bump-arena-and] (arena/slab core) Kahn topological sort detected contract cycle [slot=49]"
  },
  ErrorDescriptor{
    1650U,
    "ERR_IDEMPOTENCY_CONFLICT_S3_50",
    "WARN",
    false,
    "[006-zero-alloc-bump-arena-and] (alignment layer) Duplicate request key diverged in payload digest [slot=50]"
  },
  ErrorDescriptor{
    1651U,
    "ERR_CHECKPOINT_HASH_MISMATCH_S4_51",
    "CRITICAL",
    false,
    "[006-zero-alloc-bump-arena-and] (safe wrapper) Hash-chained audit log verification failed [slot=51]"
  },
  ErrorDescriptor{
    1652U,
    "ERR_POLICY_EXPLICIT_DENY_S1_52",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (Allocator API) Explicit deny rule overrides matching allow rule [slot=52]"
  },
  ErrorDescriptor{
    1653U,
    "ERR_EXPIRED_CAPABILITY_S2_53",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (arena/slab core) Authorization lease timestamp exceeded TTL [slot=53]"
  },
  ErrorDescriptor{
    1654U,
    "ERR_WATERMARK_REGRESSION_S3_54",
    "WARN",
    true,
    "[006-zero-alloc-bump-arena-and] (alignment layer) Monotonic stream watermark moved backwards beyond max skew [slot=54]"
  },
  ErrorDescriptor{
    1655U,
    "ERR_LEDGER_UNBALANCED_S4_55",
    "CRITICAL",
    false,
    "[006-zero-alloc-bump-arena-and] (safe wrapper) Double-entry debits and credits do not sum to zero [slot=55]"
  },
  ErrorDescriptor{
    1656U,
    "ERR_QUOTA_CEILING_REACHED_S1_56",
    "ERROR",
    true,
    "[006-zero-alloc-bump-arena-and] (Allocator API) Allocated spend or byte quota ceiling reached [slot=56]"
  },
  ErrorDescriptor{
    1657U,
    "ERR_UNSUPPORTED_VERSION_S2_57",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (arena/slab core) Schema version incompatible with runtime parser [slot=57]"
  },
  ErrorDescriptor{
    1658U,
    "ERR_PAYLOAD_CORRUPT_CRC_S3_58",
    "CRITICAL",
    false,
    "[006-zero-alloc-bump-arena-and] (alignment layer) CRC32C integrity digest did not match frame header [slot=58]"
  },
  ErrorDescriptor{
    1659U,
    "ERR_INVALID_STATE_TRANSITION_S4_59",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (safe wrapper) Requested state machine transition is not declared [slot=59]"
  },
  ErrorDescriptor{
    1660U,
    "ERR_NON_FINITE_INPUT_S1_60",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (Allocator API) Input contains NaN or Infinity [slot=60]"
  },
  ErrorDescriptor{
    1661U,
    "ERR_NEGATIVE_MAGNITUDE_S2_61",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (arena/slab core) Negative magnitude violates domain precondition [slot=61]"
  },
  ErrorDescriptor{
    1662U,
    "ERR_ZERO_DENOMINATOR_S3_62",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (alignment layer) Denominator below clamped epsilon floor [slot=62]"
  },
  ErrorDescriptor{
    1663U,
    "ERR_EMPTY_IDENTIFIER_S4_63",
    "ERROR",
    false,
    "[006-zero-alloc-bump-arena-and] (safe wrapper) Identifier string is blank or whitespace-only [slot=63]"
  }
}};

class DomainError : public std::runtime_error {
public:
  DomainError(const std::string& key_prefix, const std::string& detail = "")
      : std::runtime_error(format_msg(key_prefix, detail)),
        key_(key_prefix),
        code_(lookup_code(key_prefix)) {}

  [[nodiscard]] const std::string& key() const noexcept { return key_; }
  [[nodiscard]] std::uint32_t code() const noexcept { return code_; }

private:
  static std::uint32_t lookup_code(const std::string& prefix) noexcept {
    for (const auto& entry : ERROR_CATALOG) {
      if (std::string(entry.key).rfind(prefix, 0) == 0) return entry.code;
    }
    return ERROR_CATALOG[0].code;
  }

  static std::string format_msg(const std::string& prefix, const std::string& detail) {
    for (const auto& entry : ERROR_CATALOG) {
      if (std::string(entry.key).rfind(prefix, 0) == 0) {
        return std::string("[") + entry.key + "] " + entry.message + (detail.empty() ? "" : " :: " + detail);
      }
    }
    return "[" + prefix + "] " + detail;
  }

  std::string key_;
  std::uint32_t code_;
};

}  // namespace sq
