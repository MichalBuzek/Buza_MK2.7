#pragma once

#define HAS_CRASH_DETECTION() 1

#ifdef __cplusplus

namespace option {
    inline constexpr bool has_crash_detection = 1;
}

#endif
