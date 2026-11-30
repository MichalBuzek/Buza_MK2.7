#pragma once

#define HAS_LEDS() 0

#ifdef __cplusplus

namespace option {
    inline constexpr bool has_leds = 0;
}

#endif
