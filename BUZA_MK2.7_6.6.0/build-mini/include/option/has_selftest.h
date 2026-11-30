#pragma once

#define HAS_SELFTEST() 1

#ifdef __cplusplus

namespace option {
    inline constexpr bool has_selftest = 1;
}

#endif
