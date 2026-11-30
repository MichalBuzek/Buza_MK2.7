#pragma once

#define HAS_GUI() 1

#ifdef __cplusplus

namespace option {
    inline constexpr bool has_gui = 1;
}

#endif
