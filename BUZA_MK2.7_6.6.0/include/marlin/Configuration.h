//! @file
#pragma once

#include "config.h"

#if PRINTER_IS_PRUSA_MINI()
    #include "Configuration_MINI.h"
#elif PRINTER_IS_PRUSA_MK3_5()
    #include "Configuration_MK3.5.h"
#elif PRINTER_IS_PRUSA_COREONE()
    #include "Configuration_COREONE.h"
#elif PRINTER_IS_PRUSA_COREONEL()
    #include "Configuration_COREONEL.h"
#else
    #error "Unknown PRINTER_TYPE!"
#endif
