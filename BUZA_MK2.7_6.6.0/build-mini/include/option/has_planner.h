#pragma once

#define HAS_PLANNER() 1

#ifdef __cplusplus

namespace option {
    inline constexpr bool has_planner = 1;
}

#endif
