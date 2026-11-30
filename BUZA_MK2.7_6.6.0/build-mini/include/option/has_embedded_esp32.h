#pragma once

#define HAS_EMBEDDED_ESP32() 0

#ifdef __cplusplus

namespace option {
    inline constexpr bool has_embedded_esp32 = 0;
}

#endif
