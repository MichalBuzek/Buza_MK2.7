#pragma once

#define HAS_CONFIG_STORE_WO_BACKEND() 0

#ifdef __cplusplus

namespace option {
    inline constexpr bool has_config_store_wo_backend = 0;
}

#endif
