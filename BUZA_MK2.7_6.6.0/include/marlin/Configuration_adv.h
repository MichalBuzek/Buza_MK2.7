//! @file
#pragma once

#include <device/board.h>
#include "config.h"

#if PRINTER_IS_PRUSA_MINI()
    #include "Configuration_MINI_adv.h"
#elif PRINTER_IS_PRUSA_MK3_5()
    #include "Configuration_MK3.5_adv.h"
#elif PRINTER_IS_PRUSA_COREONE()
    #include "Configuration_COREONE_adv.h"
#elif PRINTER_IS_PRUSA_COREONEL()
    #include "Configuration_COREONEL_adv.h"
#else
    #error "Unknown PRINTER_TYPE!"
#endif
