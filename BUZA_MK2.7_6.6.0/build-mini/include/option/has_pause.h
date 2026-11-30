#pragma once

#define HAS_PAUSE() 1

#ifdef __cplusplus

namespace option {
    inline constexpr bool has_pause = 1;
}

#endif
