#pragma once

#define DISABLE_WATCHDOG() 0

#ifdef __cplusplus

namespace option {
    inline constexpr bool disable_watchdog = 0;
}

#endif
