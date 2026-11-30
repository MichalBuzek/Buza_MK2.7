#pragma once

#define HAS_E2EE_SUPPORT() 0

#ifdef __cplusplus

namespace option {
    inline constexpr bool has_e2ee_support = 0;
}

#endif
