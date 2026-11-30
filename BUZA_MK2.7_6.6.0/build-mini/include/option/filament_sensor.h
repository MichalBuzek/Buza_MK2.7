#pragma once

#define FILAMENT_SENSOR_BINARY 1
#define FILAMENT_SENSOR_ADC 2
#define FILAMENT_SENSOR_NO 3

#define FILAMENT_SENSOR() 1

#define FILAMENT_SENSOR_IS_BINARY() 1
#define FILAMENT_SENSOR_IS_ADC() 0
#define FILAMENT_SENSOR_IS_NO() 0

#ifdef __cplusplus
namespace option {

enum class FilamentSensor {
    binary = 1,
    adc = 2,
    no = 3,
};

inline constexpr FilamentSensor filament_sensor = FilamentSensor::binary;

};
#endif // __cplusplus
