#pragma once

#define HAS_EMERGENCY_STOP() 0

#ifdef __cplusplus

namespace option {
    inline constexpr bool has_emergency_stop = 0;
}

#endif
