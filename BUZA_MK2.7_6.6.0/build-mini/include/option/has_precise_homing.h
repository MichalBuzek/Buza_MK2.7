#pragma once

#define HAS_PRECISE_HOMING() 0

#ifdef __cplusplus

namespace option {
    inline constexpr bool has_precise_homing = 0;
}

#endif
