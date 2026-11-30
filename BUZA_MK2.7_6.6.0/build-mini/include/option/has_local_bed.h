#pragma once

#define HAS_LOCAL_BED() 1

#ifdef __cplusplus

namespace option {
    inline constexpr bool has_local_bed = 1;
}

#endif
