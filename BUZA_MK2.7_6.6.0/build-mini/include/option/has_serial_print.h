#pragma once

#define HAS_SERIAL_PRINT() 1

#ifdef __cplusplus

namespace option {
    inline constexpr bool has_serial_print = 1;
}

#endif
