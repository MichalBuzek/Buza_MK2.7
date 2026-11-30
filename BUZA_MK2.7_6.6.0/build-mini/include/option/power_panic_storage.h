#pragma once

#define POWER_PANIC_STORAGE_FLASH 1
#define POWER_PANIC_STORAGE_BKPSRAM 2

#define POWER_PANIC_STORAGE() 1

#define POWER_PANIC_STORAGE_IS_FLASH() 1
#define POWER_PANIC_STORAGE_IS_BKPSRAM() 0

#ifdef __cplusplus
namespace option {

enum class PowerPanicStorage {
    flash = 1,
    bkpsram = 2,
};

inline constexpr PowerPanicStorage power_panic_storage = PowerPanicStorage::flash;

};
#endif // __cplusplus
