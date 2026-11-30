#pragma once

#define MCU_STM32F407VG 1
#define MCU_STM32F429VI 2
#define MCU_STM32F427ZI 3
#define MCU_STM32G070RBT6 4
#define MCU_STM32H503CBU7 5
#define MCU_STM32C092KCUX 6

#define MCU() 1

#define MCU_IS_STM32F407VG() 1
#define MCU_IS_STM32F429VI() 0
#define MCU_IS_STM32F427ZI() 0
#define MCU_IS_STM32G070RBT6() 0
#define MCU_IS_STM32H503CBU7() 0
#define MCU_IS_STM32C092KCUX() 0

#ifdef __cplusplus
namespace option {

enum class Mcu {
    stm32f407vg = 1,
    stm32f429vi = 2,
    stm32f427zi = 3,
    stm32g070rbt6 = 4,
    stm32h503cbu7 = 5,
    stm32c092kcux = 6,
};

inline constexpr Mcu mcu = Mcu::stm32f407vg;

};
#endif // __cplusplus
