#pragma once

#include <array>

namespace sq::stages {

struct CalibrationRow {
  const char* tag;
  double weight;
  double threshold;
  double ceiling;
};

inline constexpr std::array<CalibrationRow, 24> CALIBRATION_LUT = {{
  CalibrationRow{"stage2_rules_lut_000", 0.7740, 0.8890, 5256.0},
  CalibrationRow{"stage2_rules_lut_001", 0.3250, 0.4290, 4918.0},
  CalibrationRow{"stage2_rules_lut_002", 0.8090, 0.7940, 9277.0},
  CalibrationRow{"stage2_rules_lut_003", 0.3600, 0.3350, 8940.0},
  CalibrationRow{"stage2_rules_lut_004", 0.8440, 0.6990, 3798.0},
  CalibrationRow{"stage2_rules_lut_005", 0.3950, 0.2400, 3461.0},
  CalibrationRow{"stage2_rules_lut_006", 0.8790, 0.6040, 7819.0},
  CalibrationRow{"stage2_rules_lut_007", 0.4290, 0.1450, 7482.0},
  CalibrationRow{"stage2_rules_lut_008", 0.9140, 0.5100, 2341.0},
  CalibrationRow{"stage2_rules_lut_009", 0.4640, 0.0500, 2003.0},
  CalibrationRow{"stage2_rules_lut_010", 0.9490, 0.4150, 6362.0},
  CalibrationRow{"stage2_rules_lut_011", 0.4990, 0.8560, 6024.0},
  CalibrationRow{"stage2_rules_lut_012", 0.9840, 0.3200, 883.0},
  CalibrationRow{"stage2_rules_lut_013", 0.5340, 0.7610, 546.0},
  CalibrationRow{"stage2_rules_lut_014", 0.1690, 0.2260, 4904.0},
  CalibrationRow{"stage2_rules_lut_015", 0.5690, 0.6660, 4567.0},
  CalibrationRow{"stage2_rules_lut_016", 0.2040, 0.1310, 8926.0},
  CalibrationRow{"stage2_rules_lut_017", 0.6040, 0.5720, 8588.0},
  CalibrationRow{"stage2_rules_lut_018", 0.2390, 0.9360, 3447.0},
  CalibrationRow{"stage2_rules_lut_019", 0.6390, 0.4770, 3109.0},
  CalibrationRow{"stage2_rules_lut_020", 0.2730, 0.8420, 7468.0},
  CalibrationRow{"stage2_rules_lut_021", 0.7580, 0.3060, 2327.0},
  CalibrationRow{"stage2_rules_lut_022", 0.3080, 0.7470, 1989.0},
  CalibrationRow{"stage2_rules_lut_023", 0.7930, 0.2120, 6348.0}
}};

}  // namespace sq::stages
