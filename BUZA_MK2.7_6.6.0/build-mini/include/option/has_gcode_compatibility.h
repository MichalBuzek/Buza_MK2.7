#pragma once

#define HAS_GCODE_COMPATIBILITY() 0

#ifdef __cplusplus

namespace option {
    inline constexpr bool has_gcode_compatibility = 0;
}

#endif
