#pragma once

#define HAS_TMC_UART() 1

#ifdef __cplusplus

namespace option {
    inline constexpr bool has_tmc_uart = 1;
}

#endif
