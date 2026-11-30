#pragma once

#define HAS_BED_LEVEL_CORRECTION() 1

#ifdef __cplusplus

namespace option {
    inline constexpr bool has_bed_level_correction = 1;
}

#endif
