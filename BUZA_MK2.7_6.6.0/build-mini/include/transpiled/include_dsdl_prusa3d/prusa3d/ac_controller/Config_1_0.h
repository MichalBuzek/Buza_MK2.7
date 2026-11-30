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
// Source file:   prusa3d/ac_controller/Config.1.0.dsdl
// Is deprecated: no
// Fixed port-ID: None
// Full name:     prusa3d.ac_controller.Config
// Version:       1.0
//
// Language Options
//     target_endianness:  little
//     omit_float_serialization_support:  False
//     enable_serialization_asserts:  False
//     enable_override_variable_array_capacity:  False
//     cast_format:  (({type}) {value})

#ifndef PRUSA3D_AC_CONTROLLER_CONFIG_1_0_INCLUDED_
#define PRUSA3D_AC_CONTROLLER_CONFIG_1_0_INCLUDED_

#include <nunavut/support/serialization.h>
#include <prusa3d/common/FanConfiguration_1_0.h>
#include <prusa3d/common/TargetTemperature_1_0.h>
#include <prusa3d/common/VentPosition_1_0.h>
#include <stdbool.h>
#include <stdlib.h>

static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_TARGET_ENDIANNESS == 434322821,
              "prusa3d/ac_controller/Config.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_OMIT_FLOAT_SERIALIZATION_SUPPORT == 0,
              "prusa3d/ac_controller/Config.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_ENABLE_SERIALIZATION_ASSERTS == 0,
              "prusa3d/ac_controller/Config.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_ENABLE_OVERRIDE_VARIABLE_ARRAY_CAPACITY == 0,
              "prusa3d/ac_controller/Config.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_CAST_FORMAT == 2368206204,
              "prusa3d/ac_controller/Config.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );

#ifdef __cplusplus
extern "C" {
#endif

/// This type does not have a fixed port-ID. See https://forum.opencyphal.org/t/choosing-message-and-service-ids/889
#define prusa3d_ac_controller_Config_1_0_HAS_FIXED_PORT_ID_ false

// +-------------------------------------------------------------------------------------------------------------------+
// | prusa3d.ac_controller.Config.1.0
// +-------------------------------------------------------------------------------------------------------------------+
#define prusa3d_ac_controller_Config_1_0_FULL_NAME_             "prusa3d.ac_controller.Config"
#define prusa3d_ac_controller_Config_1_0_FULL_NAME_AND_VERSION_ "prusa3d.ac_controller.Config.1.0"

// +-------------------------------------------------------------------------------------------------------------------+
// | prusa3d.ac_controller.Config.Request.1.0
// +-------------------------------------------------------------------------------------------------------------------+
#define prusa3d_ac_controller_Config_Request_1_0_FULL_NAME_             "prusa3d.ac_controller.Config.Request"
#define prusa3d_ac_controller_Config_Request_1_0_FULL_NAME_AND_VERSION_ "prusa3d.ac_controller.Config.Request.1.0"

/// Extent is the minimum amount of memory required to hold any serialized representation of any compatible
/// version of the data type; or, on other words, it is the the maximum possible size of received objects of this type.
/// The size is specified in bytes (rather than bits) because by definition, extent is an integer number of bytes long.
/// When allocating a deserialization (RX) buffer for this data type, it should be at least extent bytes large.
/// When allocating a serialization (TX) buffer, it is safe to use the size of the largest serialized representation
/// instead of the extent because it provides a tighter bound of the object size; it is safe because the concrete type
/// is always known during serialization (unlike deserialization). If not sure, use extent everywhere.
#define prusa3d_ac_controller_Config_Request_1_0_EXTENT_BYTES_                    39UL
#define prusa3d_ac_controller_Config_Request_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_ 39UL
static_assert(prusa3d_ac_controller_Config_Request_1_0_EXTENT_BYTES_ >= prusa3d_ac_controller_Config_Request_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_,
              "Internal constraint violation");

typedef struct
{
    /// prusa3d.common.TargetTemperature.1.0 bed_target_temp
    prusa3d_common_TargetTemperature_1_0 bed_target_temp;

    /// prusa3d.common.TargetTemperature.1.0 chamber_target_temp
    prusa3d_common_TargetTemperature_1_0 chamber_target_temp;

    /// prusa3d.common.FanConfiguration.1.0 chamber_fan_config
    prusa3d_common_FanConfiguration_1_0 chamber_fan_config;

    /// prusa3d.common.VentPosition.1.0 servo_config
    prusa3d_common_VentPosition_1_0 servo_config;

    /// prusa3d.common.VentPosition.1.0 intake_vent
    prusa3d_common_VentPosition_1_0 intake_vent;

    /// prusa3d.common.FanConfiguration.1.0 psu_fan_config
    prusa3d_common_FanConfiguration_1_0 psu_fan_config;

    /// prusa3d.common.FanConfiguration.1.0 triac_fan_config
    prusa3d_common_FanConfiguration_1_0 triac_fan_config;

    /// prusa3d.common.FanConfiguration.1.0 external_fan_config
    prusa3d_common_FanConfiguration_1_0 external_fan_config;

    /// bool splitter_enabled
    bool splitter_enabled;
} prusa3d_ac_controller_Config_Request_1_0;

/// Serialize an instance into the provided buffer.
/// The lifetime of the resulting serialized representation is independent of the original instance.
/// This method may be slow for large objects (e.g., images, point clouds, radar samples), so in a later revision
/// we may define a zero-copy alternative that keeps references to the original object where possible.
///
/// @param obj      The object to serialize.
///
/// @param buffer   The destination buffer. There are no alignment requirements.
///                 @see prusa3d_ac_controller_Config_Request_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_
///
/// @param inout_buffer_size_bytes  When calling, this is a pointer to the size of the buffer in bytes.
///                                 Upon return this value will be updated with the size of the constructed serialized
///                                 representation (in bytes); this value is then to be passed over to the transport
///                                 layer. In case of error this value is undefined.
///
/// @returns Negative on error, zero on success.
inline int8_t prusa3d_ac_controller_Config_Request_1_0_serialize_(
    const prusa3d_ac_controller_Config_Request_1_0* const obj, uint8_t* const buffer,  size_t* const inout_buffer_size_bytes)
{
    if ((obj == NULL) || (buffer == NULL) || (inout_buffer_size_bytes == NULL))
    {
        return -NUNAVUT_ERROR_INVALID_ARGUMENT;
    }
    const size_t capacity_bytes = *inout_buffer_size_bytes;
    if ((8U * (size_t) capacity_bytes) < 312UL)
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
    {   // prusa3d.common.TargetTemperature.1.0 chamber_target_temp
        size_t _size_bytes1_ = 5UL;  // Nested object (max) size, in bytes.
        int8_t _err2_ = prusa3d_common_TargetTemperature_1_0_serialize_(
            &obj->chamber_target_temp, &buffer[offset_bits / 8U], &_size_bytes1_);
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
    {   // prusa3d.common.FanConfiguration.1.0 chamber_fan_config
        size_t _size_bytes2_ = 5UL;  // Nested object (max) size, in bytes.
        int8_t _err4_ = prusa3d_common_FanConfiguration_1_0_serialize_(
            &obj->chamber_fan_config, &buffer[offset_bits / 8U], &_size_bytes2_);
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
    {   // prusa3d.common.VentPosition.1.0 servo_config
        size_t _size_bytes3_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err6_ = prusa3d_common_VentPosition_1_0_serialize_(
            &obj->servo_config, &buffer[offset_bits / 8U], &_size_bytes3_);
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
    {   // prusa3d.common.VentPosition.1.0 intake_vent
        size_t _size_bytes4_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err8_ = prusa3d_common_VentPosition_1_0_serialize_(
            &obj->intake_vent, &buffer[offset_bits / 8U], &_size_bytes4_);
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
    {   // prusa3d.common.FanConfiguration.1.0 psu_fan_config
        size_t _size_bytes5_ = 5UL;  // Nested object (max) size, in bytes.
        int8_t _err10_ = prusa3d_common_FanConfiguration_1_0_serialize_(
            &obj->psu_fan_config, &buffer[offset_bits / 8U], &_size_bytes5_);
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
    {   // prusa3d.common.FanConfiguration.1.0 triac_fan_config
        size_t _size_bytes6_ = 5UL;  // Nested object (max) size, in bytes.
        int8_t _err12_ = prusa3d_common_FanConfiguration_1_0_serialize_(
            &obj->triac_fan_config, &buffer[offset_bits / 8U], &_size_bytes6_);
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
    {   // prusa3d.common.FanConfiguration.1.0 external_fan_config
        size_t _size_bytes7_ = 5UL;  // Nested object (max) size, in bytes.
        int8_t _err14_ = prusa3d_common_FanConfiguration_1_0_serialize_(
            &obj->external_fan_config, &buffer[offset_bits / 8U], &_size_bytes7_);
        if (_err14_ < 0)
        {
            return _err14_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes7_ * 8U;  // Advance by the size of the nested object.
    }
    {   // bool splitter_enabled
        buffer[offset_bits / 8U] = obj->splitter_enabled ? 1U : 0U;
        offset_bits += 1U;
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
inline int8_t prusa3d_ac_controller_Config_Request_1_0_deserialize_(
    prusa3d_ac_controller_Config_Request_1_0* const out_obj, const uint8_t* buffer, size_t* const inout_buffer_size_bytes)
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
        size_t _size_bytes8_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err16_ = prusa3d_common_TargetTemperature_1_0_deserialize_(
            &out_obj->bed_target_temp, &buffer[offset_bits / 8U], &_size_bytes8_);
        if (_err16_ < 0)
        {
            return _err16_;
        }
        offset_bits += _size_bytes8_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.common.TargetTemperature.1.0 chamber_target_temp
    {
        size_t _size_bytes9_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err17_ = prusa3d_common_TargetTemperature_1_0_deserialize_(
            &out_obj->chamber_target_temp, &buffer[offset_bits / 8U], &_size_bytes9_);
        if (_err17_ < 0)
        {
            return _err17_;
        }
        offset_bits += _size_bytes9_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.common.FanConfiguration.1.0 chamber_fan_config
    {
        size_t _size_bytes10_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err18_ = prusa3d_common_FanConfiguration_1_0_deserialize_(
            &out_obj->chamber_fan_config, &buffer[offset_bits / 8U], &_size_bytes10_);
        if (_err18_ < 0)
        {
            return _err18_;
        }
        offset_bits += _size_bytes10_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.common.VentPosition.1.0 servo_config
    {
        size_t _size_bytes11_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err19_ = prusa3d_common_VentPosition_1_0_deserialize_(
            &out_obj->servo_config, &buffer[offset_bits / 8U], &_size_bytes11_);
        if (_err19_ < 0)
        {
            return _err19_;
        }
        offset_bits += _size_bytes11_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.common.VentPosition.1.0 intake_vent
    {
        size_t _size_bytes12_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err20_ = prusa3d_common_VentPosition_1_0_deserialize_(
            &out_obj->intake_vent, &buffer[offset_bits / 8U], &_size_bytes12_);
        if (_err20_ < 0)
        {
            return _err20_;
        }
        offset_bits += _size_bytes12_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.common.FanConfiguration.1.0 psu_fan_config
    {
        size_t _size_bytes13_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err21_ = prusa3d_common_FanConfiguration_1_0_deserialize_(
            &out_obj->psu_fan_config, &buffer[offset_bits / 8U], &_size_bytes13_);
        if (_err21_ < 0)
        {
            return _err21_;
        }
        offset_bits += _size_bytes13_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.common.FanConfiguration.1.0 triac_fan_config
    {
        size_t _size_bytes14_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err22_ = prusa3d_common_FanConfiguration_1_0_deserialize_(
            &out_obj->triac_fan_config, &buffer[offset_bits / 8U], &_size_bytes14_);
        if (_err22_ < 0)
        {
            return _err22_;
        }
        offset_bits += _size_bytes14_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.common.FanConfiguration.1.0 external_fan_config
    {
        size_t _size_bytes15_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
        const int8_t _err23_ = prusa3d_common_FanConfiguration_1_0_deserialize_(
            &out_obj->external_fan_config, &buffer[offset_bits / 8U], &_size_bytes15_);
        if (_err23_ < 0)
        {
            return _err23_;
        }
        offset_bits += _size_bytes15_ * 8U;  // Advance by the size of the nested serialized representation.
    }
    // bool splitter_enabled
    if (offset_bits < capacity_bits)
    {
        out_obj->splitter_enabled = (buffer[offset_bits / 8U] & 1U) != 0U;
    }
    else
    {
        out_obj->splitter_enabled = false;
    }
    offset_bits += 1U;
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    *inout_buffer_size_bytes = (size_t) (nunavutChooseMin(offset_bits, capacity_bits) / 8U);
    return NUNAVUT_SUCCESS;
}

/// Initialize an instance to default values. Does nothing if @param out_obj is NULL.
/// This function intentionally leaves inactive elements uninitialized; for example, members of a variable-length
/// array beyond its length are left uninitialized; aliased union memory that is not used by the first union field
/// is left uninitialized, etc. If full zero-initialization is desired, just use memset(&obj, 0, sizeof(obj)).
inline void prusa3d_ac_controller_Config_Request_1_0_initialize_(prusa3d_ac_controller_Config_Request_1_0* const out_obj)
{
    if (out_obj != NULL)
    {
        size_t size_bytes = 0;
        const uint8_t buf = 0;
        const int8_t err = prusa3d_ac_controller_Config_Request_1_0_deserialize_(out_obj, &buf, &size_bytes);

        (void) err;
    }
}

struct prusa3d_ac_controller_Config_Request_1_0_Traits {
    using Type = prusa3d_ac_controller_Config_Request_1_0;
    static constexpr auto initialize = prusa3d_ac_controller_Config_Request_1_0_initialize_;
    static constexpr auto serialize = prusa3d_ac_controller_Config_Request_1_0_serialize_;
    static constexpr auto deserialize = prusa3d_ac_controller_Config_Request_1_0_deserialize_;
    static constexpr size_t serialization_buffer_size_bytes = prusa3d_ac_controller_Config_Request_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_;
    static constexpr size_t extent_bytes = prusa3d_ac_controller_Config_Request_1_0_EXTENT_BYTES_;
    static constexpr const char *full_name_and_version = prusa3d_ac_controller_Config_Request_1_0_FULL_NAME_AND_VERSION_;



    static constexpr bool has_fixed_port_id = false;


};

// +-------------------------------------------------------------------------------------------------------------------+
// | prusa3d.ac_controller.Config.Response.1.0
// +-------------------------------------------------------------------------------------------------------------------+
#define prusa3d_ac_controller_Config_Response_1_0_FULL_NAME_             "prusa3d.ac_controller.Config.Response"
#define prusa3d_ac_controller_Config_Response_1_0_FULL_NAME_AND_VERSION_ "prusa3d.ac_controller.Config.Response.1.0"

/// Extent is the minimum amount of memory required to hold any serialized representation of any compatible
/// version of the data type; or, on other words, it is the the maximum possible size of received objects of this type.
/// The size is specified in bytes (rather than bits) because by definition, extent is an integer number of bytes long.
/// When allocating a deserialization (RX) buffer for this data type, it should be at least extent bytes large.
/// When allocating a serialization (TX) buffer, it is safe to use the size of the largest serialized representation
/// instead of the extent because it provides a tighter bound of the object size; it is safe because the concrete type
/// is always known during serialization (unlike deserialization). If not sure, use extent everywhere.
#define prusa3d_ac_controller_Config_Response_1_0_EXTENT_BYTES_                    0UL
#define prusa3d_ac_controller_Config_Response_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_ 0UL
static_assert(prusa3d_ac_controller_Config_Response_1_0_EXTENT_BYTES_ >= prusa3d_ac_controller_Config_Response_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_,
              "Internal constraint violation");

typedef struct
{
    uint8_t _dummy_;
} prusa3d_ac_controller_Config_Response_1_0;

/// Serialize an instance into the provided buffer.
/// The lifetime of the resulting serialized representation is independent of the original instance.
/// This method may be slow for large objects (e.g., images, point clouds, radar samples), so in a later revision
/// we may define a zero-copy alternative that keeps references to the original object where possible.
///
/// @param obj      The object to serialize.
///
/// @param buffer   The destination buffer. There are no alignment requirements.
///                 @see prusa3d_ac_controller_Config_Response_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_
///
/// @param inout_buffer_size_bytes  When calling, this is a pointer to the size of the buffer in bytes.
///                                 Upon return this value will be updated with the size of the constructed serialized
///                                 representation (in bytes); this value is then to be passed over to the transport
///                                 layer. In case of error this value is undefined.
///
/// @returns Negative on error, zero on success.
inline int8_t prusa3d_ac_controller_Config_Response_1_0_serialize_(
    const prusa3d_ac_controller_Config_Response_1_0* const obj, uint8_t* const buffer,  size_t* const inout_buffer_size_bytes)
{
    if ((obj == NULL) || (buffer == NULL) || (inout_buffer_size_bytes == NULL))
    {
        return -NUNAVUT_ERROR_INVALID_ARGUMENT;
    }
    *inout_buffer_size_bytes = 0U;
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
inline int8_t prusa3d_ac_controller_Config_Response_1_0_deserialize_(
    prusa3d_ac_controller_Config_Response_1_0* const out_obj, const uint8_t* buffer, size_t* const inout_buffer_size_bytes)
{
    if ((out_obj == NULL) || (inout_buffer_size_bytes == NULL) || ((buffer == NULL) && (0 != *inout_buffer_size_bytes)))
    {
        return -NUNAVUT_ERROR_INVALID_ARGUMENT;
    }
    if (buffer == NULL)
    {
        buffer = (const uint8_t*)"";
    }
    *inout_buffer_size_bytes = 0U;
    return NUNAVUT_SUCCESS;
}

/// Initialize an instance to default values. Does nothing if @param out_obj is NULL.
/// This function intentionally leaves inactive elements uninitialized; for example, members of a variable-length
/// array beyond its length are left uninitialized; aliased union memory that is not used by the first union field
/// is left uninitialized, etc. If full zero-initialization is desired, just use memset(&obj, 0, sizeof(obj)).
inline void prusa3d_ac_controller_Config_Response_1_0_initialize_(prusa3d_ac_controller_Config_Response_1_0* const out_obj)
{
    if (out_obj != NULL)
    {
        size_t size_bytes = 0;
        const uint8_t buf = 0;
        const int8_t err = prusa3d_ac_controller_Config_Response_1_0_deserialize_(out_obj, &buf, &size_bytes);

        (void) err;
    }
}

struct prusa3d_ac_controller_Config_Response_1_0_Traits {
    using Type = prusa3d_ac_controller_Config_Response_1_0;
    static constexpr auto initialize = prusa3d_ac_controller_Config_Response_1_0_initialize_;
    static constexpr auto serialize = prusa3d_ac_controller_Config_Response_1_0_serialize_;
    static constexpr auto deserialize = prusa3d_ac_controller_Config_Response_1_0_deserialize_;
    static constexpr size_t serialization_buffer_size_bytes = prusa3d_ac_controller_Config_Response_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_;
    static constexpr size_t extent_bytes = prusa3d_ac_controller_Config_Response_1_0_EXTENT_BYTES_;
    static constexpr const char *full_name_and_version = prusa3d_ac_controller_Config_Response_1_0_FULL_NAME_AND_VERSION_;



    static constexpr bool has_fixed_port_id = false;


};

struct prusa3d_ac_controller_Config_1_0_Traits {
    using Request = prusa3d_ac_controller_Config_Request_1_0_Traits;
    using Response = prusa3d_ac_controller_Config_Response_1_0_Traits;
    static constexpr const char *full_name_and_version = prusa3d_ac_controller_Config_1_0_FULL_NAME_AND_VERSION_;


    static constexpr bool has_fixed_port_id = false;


};

#ifdef __cplusplus
}
#endif
#endif // PRUSA3D_AC_CONTROLLER_CONFIG_1_0_INCLUDED_
