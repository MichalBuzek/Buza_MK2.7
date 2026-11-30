#pragma once

#define HEAP_INSTRUMENTATION_ENABLED() 0

#ifdef __cplusplus

namespace option {
    inline constexpr bool heap_instrumentation_enabled = 0;
}

#endif
