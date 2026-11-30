#pragma once

#define HAS_USB_DEVICE() 1

#ifdef __cplusplus

namespace option {
    inline constexpr bool has_usb_device = 1;
}

#endif
