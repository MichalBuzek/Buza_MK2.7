// This is an AUTO-GENERATED Cyphal DSDL data type implementation. Curious? See https://opencyphal.org.
// You shouldn't attempt to edit this file.
//
// Checking this file under version control is not recommended unless it is used as part of a high-SIL
// safety-critical codebase. The typical usage scenario is to generate it as part of the build process.
//
// To avoid conflicts with definitions given in the source DSDL file, all entities created by the code generator
// are named with an underscore at the end, like foo_bar_().
//

// Generator:     nunavut-2.3.1 (serialization was enabled)
// Source file:   prusa3d/ac_controller/Status.1.0.dsdl
// Is deprecated: no
// Fixed port-ID: None
// Full name:     prusa3d.ac_controller.Status
// Version:       1.0
//
// Language Options
//     target_endianness:  little
//     omit_float_serialization_support:  False
//     enable_serialization_asserts:  False
//     enable_override_variable_array_capacity:  False
//     cast_format:  (({type}) {value})

#ifndef PRUSA3D_AC_CONTROLLER_STATUS_1_0_INCLUDED_
#define PRUSA3D_AC_CONTROLLER_STATUS_1_0_INCLUDED_

#include <nunavut/support/serialization.h>
#include <prusa3d/common/FanState_1_0.h>
#include <prusa3d/common/SharedFault_1_0.h>
#include <prusa3d/common/TargetTemperature_1_0.h>
#include <prusa3d/common/leds/Config_1_0.h>
#include <prusa3d/unit/Celsius_1_0.h>
#include <prusa3d/unit/Pwm_1_0.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>
#include <uavcan/si/unit/frequency/Scalar_1_0.h>
#include <uavcan/si/unit/power/Scalar_1_0.h>
#include <uavcan/si/unit/voltage/Scalar_1_0.h>

static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_TARGET_ENDIANNESS == 434322821,
              "prusa3d/ac_controller/Status.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_OMIT_FLOAT_SERIALIZATION_SUPPORT == 0,
              "prusa3d/ac_controller/Status.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_ENABLE_SERIALIZATION_ASSERTS == 0,
              "prusa3d/ac_controller/Status.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_ENABLE_OVERRIDE_VARIABLE_ARRAY_CAPACITY == 0,
              "prusa3d/ac_controller/Status.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_CAST_FORMAT == 2368206204,
              "prusa3d/ac_controller/Status.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );

#ifdef __cplusplus
extern "C" {
#endif

/// This type does not have a fixed port-ID. See https://forum.opencyphal.org/t/choosing-message-and-service-ids/889
#define prusa3d_ac_controller_Status_1_0_HAS_FIXED_PORT_ID_ false

// +-------------------------------------------------------------------------------------------------------------------+
// | prusa3d.ac_controller.Status.1.0
// +-------------------------------------------------------------------------------------------------------------------+
#define prusa3d_ac_controller_Status_1_0_FULL_NAME_             "prusa3d.ac_controller.Status"
#define prusa3d_ac_controller_Status_1_0_FULL_NAME_AND_VERSION_ "prusa3d.ac_controller.Status.1.0"

/// Extent is the minimum amount of memory required to hold any serialized representation of any compatible
/// version of the data type; or, on other words, it is the the maximum possible size of received objects of this type.
/// The size is specified in bytes (rather than bits) because by definition, extent is an integer number of bytes long.
/// When allocating a deserialization (RX) buffer for this data type, it should be at least extent bytes large.
/// When allocating a serialization (TX) buffer, it is safe to use the size of the largest serialized representation
/// instead of the extent because it provides a tighter bound of the object size; it is safe because the concrete type
/// is always known during serialization (unlike deserialization). If not sure, use extent everywhere.
#define prusa3d_ac_controller_Status_1_0_EXTENT_BYTES_                    112UL
#define prusa3d_ac_controller_Status_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_ 112UL
static_assert(prusa3d_ac_controller_Status_1_0_EXTENT_BYTES_ >= prusa3d_ac_controller_Status_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_,
              "Internal constraint violation");

/// saturated uint32 FAULT_RCD_TRIPPED = 0
#define prusa3d_ac_controller_Status_1_0_FAULT_RCD_TRIPPED (0UL)

/// saturated uint32 FAULT_POWERPANIC = 1
#define prusa3d_ac_controller_Status_1_0_FAULT_POWERPANIC (1UL)

/// saturated uint32 FAULT_OVERHEAT = 2
#define prusa3d_ac_controller_Status_1_0_FAULT_OVERHEAT (2UL)

/// saturated uint32 FAULT_PSU_FAN_NOK = 3
#define prusa3d_ac_controller_Status_1_0_FAULT_PSU_FAN_NOK (3UL)

/// saturated uint32 FAULT_PSU_NTC_DISCONNECT = 4
#define prusa3d_ac_controller_Status_1_0_FAULT_PSU_NTC_DISCONNECT (4UL)

/// saturated uint32 FAULT_PSU_NTC_SHORT = 5
#define prusa3d_ac_controller_Status_1_0_FAULT_PSU_NTC_SHORT (5UL)

/// saturated uint32 FAULT_BED_NTC_DISCONNECT = 6
#define prusa3d_ac_controller_Status_1_0_FAULT_BED_NTC_DISCONNECT (6UL)

/// saturated uint32 FAULT_BED_NTC_SHORT = 7
#define prusa3d_ac_controller_Status_1_0_FAULT_BED_NTC_SHORT (7UL)

/// saturated uint32 FAULT_TRIAC_NTC_DISCONNECT = 8
#define prusa3d_ac_controller_Status_1_0_FAULT_TRIAC_NTC_DISCONNECT (8UL)

/// saturated uint32 FAULT_TRIAC_NTC_SHORT = 9
#define prusa3d_ac_controller_Status_1_0_FAULT_TRIAC_NTC_SHORT (9UL)

/// saturated uint32 FAULT_BED_FAN0_NOK = 10
#define prusa3d_ac_controller_Status_1_0_FAULT_BED_FAN0_NOK (10UL)

/// saturated uint32 FAULT_BED_FAN1_NOK = 11
#define prusa3d_ac_controller_Status_1_0_FAULT_BED_FAN1_NOK (11UL)

/// saturated uint32 FAULT_TRIAC_FAN_NOK = 12
#define prusa3d_ac_controller_Status_1_0_FAULT_TRIAC_FAN_NOK (12UL)

/// saturated uint32 FAULT_GRID_NOK = 13
#define prusa3d_ac_controller_Status_1_0_FAULT_GRID_NOK (13UL)

/// saturated uint32 FAULT_BED_LOAD_NOK = 14
#define prusa3d_ac_controller_Status_1_0_FAULT_BED_LOAD_NOK (14UL)

/// saturated uint32 FAULT_CHAMBER_LOAD_NOK = 15
#define prusa3d_ac_controller_Status_1_0_FAULT_CHAMBER_LOAD_NOK (15UL)

/// saturated uint32 FAULT_PSU_NOK = 16
#define prusa3d_ac_controller_Status_1_0_FAULT_PSU_NOK (16UL)

/// saturated uint32 FAULT_BED_RUNAWAY = 17
#define prusa3d_ac_controller_Status_1_0_FAULT_BED_RUNAWAY (17UL)

typedef struct
{
    /// prusa3d.common.TargetTemperature.1.0 bed_target_temp
    prusa3d_common_TargetTemperature_1_0 bed_target_temp;

    /// prusa3d.unit.Celsius.1.0 bed_temp
    prusa3d_unit_Celsius_1_0 bed_temp;

    /// prusa3d.unit.Pwm.1.0 bed_pwm
    prusa3d_unit_Pwm_1_0 bed_pwm;

    /// prusa3d.common.TargetTemperature.1.0 chamber_target_temp
    prusa3d_common_TargetTemperature_1_0 chamber_target_temp;

    /// prusa3d.unit.Pwm.1.0 chamber_pwm
    prusa3d_unit_Pwm_1_0 chamber_pwm;

    /// prusa3d.common.FanState.1.0 psu_fan_state
    prusa3d_common_FanState_1_0 psu_fan_state;

    /// prusa3d.unit.Celsius.1.0 psu_temp
    prusa3d_unit_Celsius_1_0 psu_temp;

    /// prusa3d.common.FanState.1.0 triac_fan_state
    prusa3d_common_FanState_1_0 triac_fan_state;

    /// prusa3d.unit.Celsius.1.0 triac_temp
    prusa3d_unit_Celsius_1_0 triac_temp;

    /// prusa3d.common.FanState.1.0 external_fan0_state
    prusa3d_common_FanState_1_0 external_fan0_state;

    /// prusa3d.common.FanState.1.0 external_fan1_state
    prusa3d_common_FanState_1_0 external_fan1_state;

    /// prusa3d.unit.Celsius.1.0 board_temp
    prusa3d_unit_Celsius_1_0 board_temp;

    /// prusa3d.unit.Celsius.1.0 mcu_temp
    prusa3d_unit_Celsius_1_0 mcu_temp;

    /// uavcan.si.unit.voltage.Scalar.1.0 supply_voltage
    uavcan_si_unit_voltage_Scalar_1_0 supply_voltage;

    /// prusa3d.common.leds.Config.1.0 rgb_led_strip
    prusa3d_common_leds_Config_1_0 rgb_led_strip;

    /// prusa3d.common.SharedFault.1.0 faults
    prusa3d_common_SharedFault_1_0 faults;

    /// bool time_sync_precise
    bool time_sync_precise;

    /// bool powerpanic_pin
    bool powerpanic_pin;

    /// bool chamber_can_heat
    bool chamber_can_heat;

    /// uavcan.si.unit.voltage.Scalar.1.0 ac_voltage
    uavcan_si_unit_voltage_Scalar_1_0 ac_voltage;

    /// uavcan.si.unit.frequency.Scalar.1.0 ac_frequency
    uavcan_si_unit_frequency_Scalar_1_0 ac_frequency;

    /// uavcan.si.unit.power.Scalar.1.0 bed_power
    uavcan_si_unit_power_Scalar_1_0 bed_power;

    /// uavcan.si.unit.power.Scalar.1.0 chamber_power
    uavcan_si_unit_power_Scalar_1_0 chamber_power;

    /// uavcan.si.unit.power.Scalar.1.0 psu_power
    uavcan_si_unit_power_Scalar_1_0 psu_power;
} prusa3d_ac_controller_Status_1_0;

/// Serialize an instance into the provided buffer.
/// The lifetime of the resulting serialized representation is independent of the original instance.
/// This method may be slow for large objects (e.g., images, point clouds, radar samples), so in a later revision
/// we may define a zero-copy alternative that keeps references to the original object where possible.
///
/// @param obj      The object to serialize.
///
/// @param buffer   The destination buffer. There are no alignment requirements.
///                 @see prusa3d_ac_controller_Status_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_
///
/// @param inout_buffer_size_bytes  When calling, this is a pointer to the size of the buffer in bytes.
///                                 Upon return this value will be updated with the size of the constructed serialized
///                                 representation (in bytes); this value is then to be passed over to the transport
///                                 layer. In case of error this value is undefined.
///
/// @returns Negative on error, zero on success.
inline int8_t prusa3d_ac_controller_Status_1_0_serialize_(
    const prusa3d_ac_controller_Status_1_0* const obj, uint8_t* const buffer,  size_t* const inout_buffer_size_bytes)
{
    if ((obj == NULL) || (buffer == NULL) || (inout_buffer_size_bytes == NULL))
    {
        return -NUNAVUT_ERROR_INVALID_ARGUMENT;
    }
    const size_t capacity_bytes = *inout_buffer_size_bytes;
    if ((8U * (size_t) capacity_bytes) < 896UL)
    {
        return -NUNAVUT_ERROR_SERIALIZATION_BUFFER_TOO_SMALL;
    }
    // Notice that fields that are not an integer number of bytes long may overrun the space allocated for them
    // in the serialization buffer up to the next byte boundary. This is by design and is guaranteed to be safe.
    size_t offset_bits = 0U;
    {   // prusa3d.common.TargetTemperature.1.0 bed_target_temp
        size_t _size_bytes0_ = 5UL;  // Nested object (max) size, in bytes.
        int8_t _err0_ = prusa3d_common_TargetTemperature_1_0_serialize_(
            &obj->bed_target_temp, &buffer[offset_bits / 8U], &_size_bytes0_);
        if (_err0_ < 0)
        {
            return _err0_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes0_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad0_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err1_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad0_);  // Optimize?
        if (_err1_ < 0)
        {
            return _err1_;
        }
        offset_bits += _pad0_;
    }
    {   // prusa3d.unit.Celsius.1.0 bed_temp
        size_t _size_bytes1_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err2_ = prusa3d_unit_Celsius_1_0_serialize_(
            &obj->bed_temp, &buffer[offset_bits / 8U], &_size_bytes1_);
        if (_err2_ < 0)
        {
            return _err2_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes1_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad1_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err3_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad1_);  // Optimize?
        if (_err3_ < 0)
        {
            return _err3_;
        }
        offset_bits += _pad1_;
    }
    {   // prusa3d.unit.Pwm.1.0 bed_pwm
        size_t _size_bytes2_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err4_ = prusa3d_unit_Pwm_1_0_serialize_(
            &obj->bed_pwm, &buffer[offset_bits / 8U], &_size_bytes2_);
        if (_err4_ < 0)
        {
            return _err4_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes2_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad2_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err5_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad2_);  // Optimize?
        if (_err5_ < 0)
        {
            return _err5_;
        }
        offset_bits += _pad2_;
    }
    {   // prusa3d.common.TargetTemperature.1.0 chamber_target_temp
        size_t _size_bytes3_ = 5UL;  // Nested object (max) size, in bytes.
        int8_t _err6_ = prusa3d_common_TargetTemperature_1_0_serialize_(
            &obj->chamber_target_temp, &buffer[offset_bits / 8U], &_size_bytes3_);
        if (_err6_ < 0)
        {
            return _err6_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes3_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad3_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err7_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad3_);  // Optimize?
        if (_err7_ < 0)
        {
            return _err7_;
        }
        offset_bits += _pad3_;
    }
    {   // prusa3d.unit.Pwm.1.0 chamber_pwm
        size_t _size_bytes4_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err8_ = prusa3d_unit_Pwm_1_0_serialize_(
            &obj->chamber_pwm, &buffer[offset_bits / 8U], &_size_bytes4_);
        if (_err8_ < 0)
        {
            return _err8_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes4_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad4_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err9_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad4_);  // Optimize?
        if (_err9_ < 0)
        {
            return _err9_;
        }
        offset_bits += _pad4_;
    }
    {   // prusa3d.common.FanState.1.0 psu_fan_state
        size_t _size_bytes5_ = 9UL;  // Nested object (max) size, in bytes.
        int8_t _err10_ = prusa3d_common_FanState_1_0_serialize_(
            &obj->psu_fan_state, &buffer[offset_bits / 8U], &_size_bytes5_);
        if (_err10_ < 0)
        {
            return _err10_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes5_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad5_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err11_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad5_);  // Optimize?
        if (_err11_ < 0)
        {
            return _err11_;
        }
        offset_bits += _pad5_;
    }
    {   // prusa3d.unit.Celsius.1.0 psu_temp
        size_t _size_bytes6_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err12_ = prusa3d_unit_Celsius_1_0_serialize_(
            &obj->psu_temp, &buffer[offset_bits / 8U], &_size_bytes6_);
        if (_err12_ < 0)
        {
            return _err12_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes6_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad6_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err13_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad6_);  // Optimize?
        if (_err13_ < 0)
        {
            return _err13_;
        }
        offset_bits += _pad6_;
    }
    {   // prusa3d.common.FanState.1.0 triac_fan_state
        size_t _size_bytes7_ = 9UL;  // Nested object (max) size, in bytes.
        int8_t _err14_ = prusa3d_common_FanState_1_0_serialize_(
            &obj->triac_fan_state, &buffer[offset_bits / 8U], &_size_bytes7_);
        if (_err14_ < 0)
        {
            return _err14_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes7_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad7_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err15_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad7_);  // Optimize?
        if (_err15_ < 0)
        {
            return _err15_;
        }
        offset_bits += _pad7_;
    }
    {   // prusa3d.unit.Celsius.1.0 triac_temp
        size_t _size_bytes8_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err16_ = prusa3d_unit_Celsius_1_0_serialize_(
            &obj->triac_temp, &buffer[offset_bits / 8U], &_size_bytes8_);
        if (_err16_ < 0)
        {
            return _err16_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes8_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad8_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err17_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad8_);  // Optimize?
        if (_err17_ < 0)
        {
            return _err17_;
        }
        offset_bits += _pad8_;
    }
    {   // prusa3d.common.FanState.1.0 external_fan0_state
        size_t _size_bytes9_ = 9UL;  // Nested object (max) size, in bytes.
        int8_t _err18_ = prusa3d_common_FanState_1_0_serialize_(
            &obj->external_fan0_state, &buffer[offset_bits / 8U], &_size_bytes9_);
        if (_err18_ < 0)
        {
            return _err18_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes9_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad9_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err19_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad9_);  // Optimize?
        if (_err19_ < 0)
        {
            return _err19_;
        }
        offset_bits += _pad9_;
    }
    {   // prusa3d.common.FanState.1.0 external_fan1_state
        size_t _size_bytes10_ = 9UL;  // Nested object (max) size, in bytes.
        int8_t _err20_ = prusa3d_common_FanState_1_0_serialize_(
            &obj->external_fan1_state, &buffer[offset_bits / 8U], &_size_bytes10_);
        if (_err20_ < 0)
        {
            return _err20_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes10_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad10_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err21_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad10_);  // Optimize?
        if (_err21_ < 0)
        {
            return _err21_;
        }
        offset_bits += _pad10_;
    }
    {   // prusa3d.unit.Celsius.1.0 board_temp
        size_t _size_bytes11_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err22_ = prusa3d_unit_Celsius_1_0_serialize_(
            &obj->board_temp, &buffer[offset_bits / 8U], &_size_bytes11_);
        if (_err22_ < 0)
        {
            return _err22_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes11_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad11_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err23_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad11_);  // Optimize?
        if (_err23_ < 0)
        {
            return _err23_;
        }
        offset_bits += _pad11_;
    }
    {   // prusa3d.unit.Celsius.1.0 mcu_temp
        size_t _size_bytes12_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err24_ = prusa3d_unit_Celsius_1_0_serialize_(
            &obj->mcu_temp, &buffer[offset_bits / 8U], &_size_bytes12_);
        if (_err24_ < 0)
        {
            return _err24_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes12_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad12_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err25_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad12_);  // Optimize?
        if (_err25_ < 0)
        {
            return _err25_;
        }
        offset_bits += _pad12_;
    }
    {   // uavcan.si.unit.voltage.Scalar.1.0 supply_voltage
        size_t _size_bytes13_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err26_ = uavcan_si_unit_voltage_Scalar_1_0_serialize_(
            &obj->supply_voltage, &buffer[offset_bits / 8U], &_size_bytes13_);
        if (_err26_ < 0)
        {
            return _err26_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes13_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad13_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err27_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad13_);  // Optimize?
        if (_err27_ < 0)
        {
            return _err27_;
        }
        offset_bits += _pad13_;
    }
    {   // prusa3d.common.leds.Config.1.0 rgb_led_strip
        size_t _size_bytes14_ = 9UL;  // Nested object (max) size, in bytes.
        int8_t _err28_ = prusa3d_common_leds_Config_1_0_serialize_(
            &obj->rgb_led_strip, &buffer[offset_bits / 8U], &_size_bytes14_);
        if (_err28_ < 0)
        {
            return _err28_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes14_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad14_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err29_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad14_);  // Optimize?
        if (_err29_ < 0)
        {
            return _err29_;
        }
        offset_bits += _pad14_;
    }
    {   // prusa3d.common.SharedFault.1.0 faults
        size_t _size_bytes15_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err30_ = prusa3d_common_SharedFault_1_0_serialize_(
            &obj->faults, &buffer[offset_bits / 8U], &_size_bytes15_);
        if (_err30_ < 0)
        {
            return _err30_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes15_ * 8U;  // Advance by the size of the nested object.
    }
    {   // bool time_sync_precise
        buffer[offset_bits / 8U] = obj->time_sync_precise ? 1U : 0U;
        offset_bits += 1U;
    }
    {   // bool powerpanic_pin
        if (obj->powerpanic_pin)
        {
            buffer[offset_bits / 8U] = (uint8_t)(buffer[offset_bits / 8U] | (1U << (offset_bits % 8U)));
        }
        else
        {
            buffer[offset_bits / 8U] = (uint8_t)(buffer[offset_bits / 8U] & ~(1U << (offset_bits % 8U)));
        }
        offset_bits += 1U;
    }
    {   // bool chamber_can_heat
        if (obj->chamber_can_heat)
        {
            buffer[offset_bits / 8U] = (uint8_t)(buffer[offset_bits / 8U] | (1U << (offset_bits % 8U)));
        }
        else
        {
            buffer[offset_bits / 8U] = (uint8_t)(buffer[offset_bits / 8U] & ~(1U << (offset_bits % 8U)));
        }
        offset_bits += 1U;
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad15_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err31_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad15_);  // Optimize?
        if (_err31_ < 0)
        {
            return _err31_;
        }
        offset_bits += _pad15_;
    }
    {   // uavcan.si.unit.voltage.Scalar.1.0 ac_voltage
        size_t _size_bytes16_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err32_ = uavcan_si_unit_voltage_Scalar_1_0_serialize_(
            &obj->ac_voltage, &buffer[offset_bits / 8U], &_size_bytes16_);
        if (_err32_ < 0)
        {
            return _err32_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes16_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad16_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err33_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad16_);  // Optimize?
        if (_err33_ < 0)
        {
            return _err33_;
        }
        offset_bits += _pad16_;
    }
    {   // uavcan.si.unit.frequency.Scalar.1.0 ac_frequency
        size_t _size_bytes17_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err34_ = uavcan_si_unit_frequency_Scalar_1_0_serialize_(
            &obj->ac_frequency, &buffer[offset_bits / 8U], &_size_bytes17_);
        if (_err34_ < 0)
        {
            return _err34_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes17_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad17_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err35_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad17_);  // Optimize?
        if (_err35_ < 0)
        {
            return _err35_;
        }
        offset_bits += _pad17_;
    }
    {   // uavcan.si.unit.power.Scalar.1.0 bed_power
        size_t _size_bytes18_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err36_ = uavcan_si_unit_power_Scalar_1_0_serialize_(
            &obj->bed_power, &buffer[offset_bits / 8U], &_size_bytes18_);
        if (_err36_ < 0)
        {
            return _err36_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes18_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad18_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err37_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad18_);  // Optimize?
        if (_err37_ < 0)
        {
            return _err37_;
        }
        offset_bits += _pad18_;
    }
    {   // uavcan.si.unit.power.Scalar.1.0 chamber_power
        size_t _size_bytes19_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err38_ = uavcan_si_unit_power_Scalar_1_0_serialize_(
            &obj->chamber_power, &buffer[offset_bits / 8U], &_size_bytes19_);
        if (_err38_ < 0)
        {
            return _err38_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes19_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad19_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err39_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad19_);  // Optimize?
        if (_err39_ < 0)
        {
            return _err39_;
        }
        offset_bits += _pad19_;
    }
    {   // uavcan.si.unit.power.Scalar.1.0 psu_power
        size_t _size_bytes20_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err40_ = uavcan_si_unit_power_Scalar_1_0_serialize_(
            &obj->psu_power, &buffer[offset_bits / 8U], &_size_bytes20_);
        if (_err40_ < 0)
        {
            return _err40_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes20_ * 8U;  // Advance by the size of the nested object.
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad20_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err41_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad20_);  // Optimize?
        if (_err41_ < 0)
        {
            return _err41_;
        }
        offset_bits += _pad20_;
    }
    // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
    *inout_buffer_size_bytes = (size_t) (offset_bits / 8U);
    return NUNAVUT_SUCCESS;
}

/// Deserialize an instance from the provided buffer.
/// The lifetime of the resulting object is independent of the original buffer.
/// This method may be slow for large objects (e.g., images, point clouds, radar samples), so in a later revision
/// we may define a zero-copy alternative that keeps references to the original buffer where possible.
///
/// @param obj      The object to update from the provided serialized representation.
///
/// @param buffer   The source buffer containing the serialized representation. There are no alignment requirements.
///                 If the buffer is shorter or longer than expected, it will be implicitly zero-extended or truncated,
///                 respectively; see Specification for "implicit zero extension" and "implicit truncation" rules.
///
/// @param inout_buffer_size_bytes  When calling, this is a pointer to the size of the supplied serialized
///                                 representation, in bytes. Upon return this value will be updated with the
///                                 size of the consumed fragment of the serialized representation (in bytes),
///                                 which may be smaller due to the implicit truncation rule, but it is guaranteed
///                                 to never exceed the original buffer size even if the implicit zero extension rule
///                                 was activated. In case of error this value is undefined.
///
/// @returns Negative on error, zero on success.
inline int8_t prusa3d_ac_controller_Status_1_0_deserialize_(
    prusa3d_ac_controller_Status_1_0* const out_obj, const uint8_t* buffer, size_t* const inout_buffer_size_bytes)
{
    if ((out_obj == NULL) || (inout_buffer_size_bytes == NULL) || ((buffer == NULL) && (0 != *inout_buffer_size_bytes)))
    {
        return -NUNAVUT_ERROR_INVALID_ARGUMENT;
    }
    if (buffer == NULL)
    {
        buffer = (const uint8_t*)"";
    }
    const size_t capacity_bytes = *inout_buffer_size_bytes;
    const size_t capacity_bits = capacity_bytes * (size_t) 8U;
    size_t offset_bits = 0U;
    // prusa3d.common.TargetTemperature.1.0 bed_target_temp
    {
        size_t _size_bytes21_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err42_ = prusa3d_common_TargetTemperature_1_0_deserialize_(
            &out_obj->bed_target_temp, &buffer[offset_bits / 8U], &_size_bytes21_);
        if (_err42_ < 0)
        {
            return _err42_;
        }
        offset_bits += _size_bytes21_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.unit.Celsius.1.0 bed_temp
    {
        size_t _size_bytes22_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err43_ = prusa3d_unit_Celsius_1_0_deserialize_(
            &out_obj->bed_temp, &buffer[offset_bits / 8U], &_size_bytes22_);
        if (_err43_ < 0)
        {
            return _err43_;
        }
        offset_bits += _size_bytes22_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.unit.Pwm.1.0 bed_pwm
    {
        size_t _size_bytes23_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err44_ = prusa3d_unit_Pwm_1_0_deserialize_(
            &out_obj->bed_pwm, &buffer[offset_bits / 8U], &_size_bytes23_);
        if (_err44_ < 0)
        {
            return _err44_;
        }
        offset_bits += _size_bytes23_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.common.TargetTemperature.1.0 chamber_target_temp
    {
        size_t _size_bytes24_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err45_ = prusa3d_common_TargetTemperature_1_0_deserialize_(
            &out_obj->chamber_target_temp, &buffer[offset_bits / 8U], &_size_bytes24_);
        if (_err45_ < 0)
        {
            return _err45_;
        }
        offset_bits += _size_bytes24_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.unit.Pwm.1.0 chamber_pwm
    {
        size_t _size_bytes25_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err46_ = prusa3d_unit_Pwm_1_0_deserialize_(
            &out_obj->chamber_pwm, &buffer[offset_bits / 8U], &_size_bytes25_);
        if (_err46_ < 0)
        {
            return _err46_;
        }
        offset_bits += _size_bytes25_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.common.FanState.1.0 psu_fan_state
    {
        size_t _size_bytes26_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err47_ = prusa3d_common_FanState_1_0_deserialize_(
            &out_obj->psu_fan_state, &buffer[offset_bits / 8U], &_size_bytes26_);
        if (_err47_ < 0)
        {
            return _err47_;
        }
        offset_bits += _size_bytes26_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.unit.Celsius.1.0 psu_temp
    {
        size_t _size_bytes27_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err48_ = prusa3d_unit_Celsius_1_0_deserialize_(
            &out_obj->psu_temp, &buffer[offset_bits / 8U], &_size_bytes27_);
        if (_err48_ < 0)
        {
            return _err48_;
        }
        offset_bits += _size_bytes27_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.common.FanState.1.0 triac_fan_state
    {
        size_t _size_bytes28_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err49_ = prusa3d_common_FanState_1_0_deserialize_(
            &out_obj->triac_fan_state, &buffer[offset_bits / 8U], &_size_bytes28_);
        if (_err49_ < 0)
        {
            return _err49_;
        }
        offset_bits += _size_bytes28_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.unit.Celsius.1.0 triac_temp
    {
        size_t _size_bytes29_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err50_ = prusa3d_unit_Celsius_1_0_deserialize_(
            &out_obj->triac_temp, &buffer[offset_bits / 8U], &_size_bytes29_);
        if (_err50_ < 0)
        {
            return _err50_;
        }
        offset_bits += _size_bytes29_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.common.FanState.1.0 external_fan0_state
    {
        size_t _size_bytes30_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err51_ = prusa3d_common_FanState_1_0_deserialize_(
            &out_obj->external_fan0_state, &buffer[offset_bits / 8U], &_size_bytes30_);
        if (_err51_ < 0)
        {
            return _err51_;
        }
        offset_bits += _size_bytes30_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.common.FanState.1.0 external_fan1_state
    {
        size_t _size_bytes31_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err52_ = prusa3d_common_FanState_1_0_deserialize_(
            &out_obj->external_fan1_state, &buffer[offset_bits / 8U], &_size_bytes31_);
        if (_err52_ < 0)
        {
            return _err52_;
        }
        offset_bits += _size_bytes31_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.unit.Celsius.1.0 board_temp
    {
        size_t _size_bytes32_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err53_ = prusa3d_unit_Celsius_1_0_deserialize_(
            &out_obj->board_temp, &buffer[offset_bits / 8U], &_size_bytes32_);
        if (_err53_ < 0)
        {
            return _err53_;
        }
        offset_bits += _size_bytes32_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.unit.Celsius.1.0 mcu_temp
    {
        size_t _size_bytes33_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err54_ = prusa3d_unit_Celsius_1_0_deserialize_(
            &out_obj->mcu_temp, &buffer[offset_bits / 8U], &_size_bytes33_);
        if (_err54_ < 0)
        {
            return _err54_;
        }
        offset_bits += _size_bytes33_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // uavcan.si.unit.voltage.Scalar.1.0 supply_voltage
    {
        size_t _size_bytes34_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err55_ = uavcan_si_unit_voltage_Scalar_1_0_deserialize_(
            &out_obj->supply_voltage, &buffer[offset_bits / 8U], &_size_bytes34_);
        if (_err55_ < 0)
        {
            return _err55_;
        }
        offset_bits += _size_bytes34_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.common.leds.Config.1.0 rgb_led_strip
    {
        size_t _size_bytes35_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err56_ = prusa3d_common_leds_Config_1_0_deserialize_(
            &out_obj->rgb_led_strip, &buffer[offset_bits / 8U], &_size_bytes35_);
        if (_err56_ < 0)
        {
            return _err56_;
        }
        offset_bits += _size_bytes35_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.common.SharedFault.1.0 faults
    {
        size_t _size_bytes36_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err57_ = prusa3d_common_SharedFault_1_0_deserialize_(
            &out_obj->faults, &buffer[offset_bits / 8U], &_size_bytes36_);
        if (_err57_ < 0)
        {
            return _err57_;
        }
        offset_bits += _size_bytes36_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    // bool time_sync_precise
    if (offset_bits < capacity_bits)
    {
        out_obj->time_sync_precise = (buffer[offset_bits / 8U] & 1U) != 0U;
    }
    else
    {
        out_obj->time_sync_precise = false;
    }
    offset_bits += 1U;
    // bool powerpanic_pin
    if (offset_bits < capacity_bits)
    {
        out_obj->powerpanic_pin = (buffer[offset_bits / 8U] & (1U << (offset_bits % 8U))) != 0U;
    }
    else
    {
        out_obj->powerpanic_pin = false;
    }
    offset_bits += 1U;
    // bool chamber_can_heat
    if (offset_bits < capacity_bits)
    {
        out_obj->chamber_can_heat = (buffer[offset_bits / 8U] & (1U << (offset_bits % 8U))) != 0U;
    }
    else
    {
        out_obj->chamber_can_heat = false;
    }
    offset_bits += 1U;
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // uavcan.si.unit.voltage.Scalar.1.0 ac_voltage
    {
        size_t _size_bytes37_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err58_ = uavcan_si_unit_voltage_Scalar_1_0_deserialize_(
            &out_obj->ac_voltage, &buffer[offset_bits / 8U], &_size_bytes37_);
        if (_err58_ < 0)
        {
            return _err58_;
        }
        offset_bits += _size_bytes37_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // uavcan.si.unit.frequency.Scalar.1.0 ac_frequency
    {
        size_t _size_bytes38_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err59_ = uavcan_si_unit_frequency_Scalar_1_0_deserialize_(
            &out_obj->ac_frequency, &buffer[offset_bits / 8U], &_size_bytes38_);
        if (_err59_ < 0)
        {
            return _err59_;
        }
        offset_bits += _size_bytes38_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // uavcan.si.unit.power.Scalar.1.0 bed_power
    {
        size_t _size_bytes39_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err60_ = uavcan_si_unit_power_Scalar_1_0_deserialize_(
            &out_obj->bed_power, &buffer[offset_bits / 8U], &_size_bytes39_);
        if (_err60_ < 0)
        {
            return _err60_;
        }
        offset_bits += _size_bytes39_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // uavcan.si.unit.power.Scalar.1.0 chamber_power
    {
        size_t _size_bytes40_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err61_ = uavcan_si_unit_power_Scalar_1_0_deserialize_(
            &out_obj->chamber_power, &buffer[offset_bits / 8U], &_size_bytes40_);
        if (_err61_ < 0)
        {
            return _err61_;
        }
        offset_bits += _size_bytes40_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // uavcan.si.unit.power.Scalar.1.0 psu_power
    {
        size_t _size_bytes41_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err62_ = uavcan_si_unit_power_Scalar_1_0_deserialize_(
            &out_obj->psu_power, &buffer[offset_bits / 8U], &_size_bytes41_);
        if (_err62_ < 0)
        {
            return _err62_;
        }
        offset_bits += _size_bytes41_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    *inout_buffer_size_bytes = (size_t) (nunavutChooseMin(offset_bits, capacity_bits) / 8U);
    return NUNAVUT_SUCCESS;
}

/// Initialize an instance to default values. Does nothing if @param out_obj is NULL.
/// This function intentionally leaves inactive elements uninitialized; for example, members of a variable-length
/// array beyond its length are left uninitialized; aliased union memory that is not used by the first union field
/// is left uninitialized, etc. If full zero-initialization is desired, just use memset(&obj, 0, sizeof(obj)).
inline void prusa3d_ac_controller_Status_1_0_initialize_(prusa3d_ac_controller_Status_1_0* const out_obj)
{
    if (out_obj != NULL)
    {
        size_t size_bytes = 0;
        const uint8_t buf = 0;
        const int8_t err = prusa3d_ac_controller_Status_1_0_deserialize_(out_obj, &buf, &size_bytes);

        (void) err;
    }
}

struct prusa3d_ac_controller_Status_1_0_Traits {
    using Type = prusa3d_ac_controller_Status_1_0;
    static constexpr auto initialize = prusa3d_ac_controller_Status_1_0_initialize_;
    static constexpr auto serialize = prusa3d_ac_controller_Status_1_0_serialize_;
    static constexpr auto deserialize = prusa3d_ac_controller_Status_1_0_deserialize_;
    static constexpr size_t serialization_buffer_size_bytes = prusa3d_ac_controller_Status_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_;
    static constexpr size_t extent_bytes = prusa3d_ac_controller_Status_1_0_EXTENT_BYTES_;
    static constexpr const char *full_name_and_version = prusa3d_ac_controller_Status_1_0_FULL_NAME_AND_VERSION_;



    static constexpr bool has_fixed_port_id = false;


};

#ifdef __cplusplus
}
#endif
#endif // PRUSA3D_AC_CONTROLLER_STATUS_1_0_INCLUDED_
