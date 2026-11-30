#pragma once

#define HAS_CANCEL_OBJECT() 1

#ifdef __cplusplus

namespace option {
    inline constexpr bool has_cancel_object = 1;
}

#endif
