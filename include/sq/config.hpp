#pragma once

#include <array>
#include <cstddef>
#include <cstdint>

namespace sq {

inline constexpr std::size_t MAX_CACHE_ENTRIES = 2048U;
inline constexpr std::size_t MAX_BATCH_LIMIT = 64U;
inline constexpr std::size_t RATE_LIMIT_PER_SEC = 500U;
inline constexpr double EPSILON_FLOOR = 1e-9;
inline constexpr std::uint32_t PARTITION_COUNT = 2U;

struct RuleVector {
  std::uint32_t rule_id;
  const char* stage_tag;
  double min_primary;
  double max_primary;
  double weight;
  double threshold;
  double ceiling;
  const char* action;
};

inline constexpr std::array<RuleVector, 64> PROFILE_PRESETS = {{
  RuleVector{1U, "config_000", 10.50, 2781.50, 0.6700, 0.6570, 9930.0, "ALLOW"},
  RuleVector{2U, "config_001", 2.00, 724.00, 0.3040, 0.1220, 4788.0, "CLAMP"},
  RuleVector{3U, "config_002", 1.50, 4631.50, 0.7050, 0.5620, 4451.0, "QUARANTINE"},
  RuleVector{4U, "config_003", 53.00, 2634.00, 0.3390, 0.9270, 8809.0, "DENY"},
  RuleVector{5U, "config_004", 52.50, 2041.50, 0.7390, 0.4680, 8472.0, "ALLOW"},
  RuleVector{6U, "config_005", 44.00, 4484.00, 0.3740, 0.8320, 3331.0, "CLAMP"},
  RuleVector{7U, "config_006", 43.50, 3890.50, 0.7740, 0.3730, 2993.0, "QUARANTINE"},
  RuleVector{8U, "config_007", 35.00, 1834.00, 0.4090, 0.7380, 7352.0, "DENY"},
  RuleVector{9U, "config_008", 34.50, 1240.50, 0.8090, 0.2780, 7014.0, "ALLOW"},
  RuleVector{10U, "config_009", 26.00, 3684.00, 0.4440, 0.6430, 1873.0, "CLAMP"},
  RuleVector{11U, "config_010", 17.50, 1626.50, 0.9280, 0.1080, 6232.0, "QUARANTINE"},
  RuleVector{12U, "config_011", 17.00, 1034.00, 0.4790, 0.5480, 5894.0, "DENY"},
  RuleVector{13U, "config_012", 8.50, 3476.50, 0.9630, 0.9130, 753.0, "ALLOW"},
  RuleVector{14U, "config_013", 8.00, 2884.00, 0.5140, 0.4540, 9916.0, "CLAMP"},
  RuleVector{15U, "config_014", 59.50, 886.50, 0.9980, 0.8180, 4774.0, "QUARANTINE"},
  RuleVector{16U, "config_015", 59.00, 4793.00, 0.5490, 0.3590, 4437.0, "DENY"},
  RuleVector{17U, "config_016", 50.50, 2736.50, 0.1830, 0.7230, 8795.0, "ALLOW"},
  RuleVector{18U, "config_017", 50.00, 2143.00, 0.5830, 0.2640, 8458.0, "CLAMP"},
  RuleVector{19U, "config_018", 41.50, 4586.50, 0.2180, 0.6290, 3317.0, "QUARANTINE"},
  RuleVector{20U, "config_019", 41.00, 3993.00, 0.6180, 0.1690, 2979.0, "DENY"},
  RuleVector{21U, "config_020", 32.50, 1936.50, 0.2530, 0.5340, 7338.0, "ALLOW"},
  RuleVector{22U, "config_021", 32.00, 1343.00, 0.6530, 0.0750, 7000.0, "CLAMP"},
  RuleVector{23U, "config_022", 23.50, 3785.50, 0.2880, 0.4390, 1859.0, "QUARANTINE"},
  RuleVector{24U, "config_023", 23.00, 3193.00, 0.6880, 0.8800, 1522.0, "DENY"},
  RuleVector{25U, "config_024", 14.50, 1135.50, 0.3230, 0.3450, 5880.0, "ALLOW"},
  RuleVector{26U, "config_025", 14.00, 543.00, 0.7230, 0.7850, 5543.0, "CLAMP"},
  RuleVector{27U, "config_026", 5.50, 2985.50, 0.3580, 0.2500, 9902.0, "QUARANTINE"},
  RuleVector{28U, "config_027", 5.00, 2393.00, 0.7580, 0.6910, 9564.0, "DENY"},
  RuleVector{29U, "config_028", 56.50, 395.50, 0.3930, 0.1550, 4423.0, "ALLOW"},
  RuleVector{30U, "config_029", 56.00, 4303.00, 0.7930, 0.5960, 4085.0, "CLAMP"},
  RuleVector{31U, "config_030", 47.50, 2245.50, 0.4280, 0.0610, 8444.0, "QUARANTINE"},
  RuleVector{32U, "config_031", 39.00, 4688.00, 0.9120, 0.4250, 3303.0, "DENY"},
  RuleVector{33U, "config_032", 38.50, 4095.50, 0.4620, 0.8660, 2965.0, "ALLOW"},
  RuleVector{34U, "config_033", 30.00, 2038.00, 0.9470, 0.3310, 7324.0, "CLAMP"},
  RuleVector{35U, "config_034", 29.50, 1445.50, 0.4970, 0.7710, 6986.0, "QUARANTINE"},
  RuleVector{36U, "config_035", 21.00, 3888.00, 0.9820, 0.2360, 1845.0, "DENY"},
  RuleVector{37U, "config_036", 20.50, 3295.50, 0.5320, 0.6770, 1508.0, "ALLOW"},
  RuleVector{38U, "config_037", 12.00, 1238.00, 0.1670, 0.1410, 5866.0, "CLAMP"},
  RuleVector{39U, "config_038", 11.50, 644.50, 0.5670, 0.5820, 5529.0, "QUARANTINE"},
  RuleVector{40U, "config_039", 3.00, 3088.00, 0.2020, 0.9470, 9888.0, "DENY"},
  RuleVector{41U, "config_040", 2.50, 2494.50, 0.6020, 0.4870, 9550.0, "ALLOW"},
  RuleVector{42U, "config_041", 54.00, 498.00, 0.2370, 0.8520, 4409.0, "CLAMP"},
  RuleVector{43U, "config_042", 53.50, 4404.50, 0.6370, 0.3920, 4071.0, "QUARANTINE"},
  RuleVector{44U, "config_043", 45.00, 2348.00, 0.2720, 0.7570, 8430.0, "DENY"},
  RuleVector{45U, "config_044", 44.50, 1754.50, 0.6720, 0.2980, 8093.0, "ALLOW"},
  RuleVector{46U, "config_045", 36.00, 4198.00, 0.3070, 0.6620, 2951.0, "CLAMP"},
  RuleVector{47U, "config_046", 35.50, 3604.50, 0.7070, 0.2030, 2614.0, "QUARANTINE"},
  RuleVector{48U, "config_047", 27.00, 1547.00, 0.3410, 0.5680, 6972.0, "DENY"},
  RuleVector{49U, "config_048", 26.50, 954.50, 0.7420, 0.1080, 6635.0, "ALLOW"},
  RuleVector{50U, "config_049", 18.00, 3397.00, 0.3760, 0.4730, 1494.0, "CLAMP"},
  RuleVector{51U, "config_050", 17.50, 2804.50, 0.7770, 0.9140, 1156.0, "QUARANTINE"},
  RuleVector{52U, "config_051", 9.00, 747.00, 0.4110, 0.3780, 5515.0, "DENY"},
  RuleVector{53U, "config_052", 8.50, 4654.50, 0.8120, 0.8190, 5178.0, "ALLOW"},
  RuleVector{54U, "config_053", 0.00, 2597.00, 0.4460, 0.2840, 9536.0, "CLAMP"},
  RuleVector{55U, "config_054", 51.50, 599.50, 0.9310, 0.6480, 4395.0, "QUARANTINE"},
  RuleVector{56U, "config_055", 51.00, 4507.00, 0.4810, 0.1890, 4057.0, "DENY"},
  RuleVector{57U, "config_056", 42.50, 2449.50, 0.9660, 0.5540, 8416.0, "ALLOW"},
  RuleVector{58U, "config_057", 42.00, 1857.00, 0.5160, 0.0940, 8079.0, "CLAMP"},
  RuleVector{59U, "config_058", 33.50, 4299.50, 0.1510, 0.4590, 2937.0, "QUARANTINE"},
  RuleVector{60U, "config_059", 33.00, 3707.00, 0.5510, 0.9000, 2600.0, "DENY"},
  RuleVector{61U, "config_060", 24.50, 1649.50, 0.1850, 0.3640, 6958.0, "ALLOW"},
  RuleVector{62U, "config_061", 24.00, 1057.00, 0.5860, 0.8050, 6621.0, "CLAMP"},
  RuleVector{63U, "config_062", 15.50, 3499.50, 0.2200, 0.2700, 1480.0, "QUARANTINE"},
  RuleVector{64U, "config_063", 15.00, 2906.00, 0.6210, 0.7100, 1142.0, "DENY"}
}};

}  // namespace sq
