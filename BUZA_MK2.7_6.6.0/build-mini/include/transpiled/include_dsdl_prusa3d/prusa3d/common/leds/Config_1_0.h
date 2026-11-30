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
// Source file:   prusa3d/common/leds/Config.1.0.dsdl
// Is deprecated: no
// Fixed port-ID: None
// Full name:     prusa3d.common.leds.Config
// Version:       1.0
//
// Language Options
//     target_endianness:  little
//     omit_float_serialization_support:  False
//     enable_serialization_asserts:  False
//     enable_override_variable_array_capacity:  False
//     cast_format:  (({type}) {value})

#ifndef PRUSA3D_COMMON_LEDS_CONFIG_1_0_INCLUDED_
#define PRUSA3D_COMMON_LEDS_CONFIG_1_0_INCLUDED_

#include <nunavut/support/serialization.h>
#include <prusa3d/common/leds/Progress_1_0.h>
#include <prusa3d/common/leds/RGBWColor_1_0.h>
#include <stdint.h>
#include <stdlib.h>
#include <uavcan/primitive/Empty_1_0.h>

static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_TARGET_ENDIANNESS == 434322821,
              "prusa3d/common/leds/Config.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_OMIT_FLOAT_SERIALIZATION_SUPPORT == 0,
              "prusa3d/common/leds/Config.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_ENABLE_SERIALIZATION_ASSERTS == 0,
              "prusa3d/common/leds/Config.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_ENABLE_OVERRIDE_VARIABLE_ARRAY_CAPACITY == 0,
              "prusa3d/common/leds/Config.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_CAST_FORMAT == 2368206204,
              "prusa3d/common/leds/Config.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );

#ifdef __cplusplus
extern "C" {
#endif

/// This type does not have a fixed port-ID. See https://forum.opencyphal.org/t/choosing-message-and-service-ids/889
#define prusa3d_common_leds_Config_1_0_HAS_FIXED_PORT_ID_ false

// +-------------------------------------------------------------------------------------------------------------------+
// | prusa3d.common.leds.Config.1.0
// +-------------------------------------------------------------------------------------------------------------------+
#define prusa3d_common_leds_Config_1_0_FULL_NAME_             "prusa3d.common.leds.Config"
#define prusa3d_common_leds_Config_1_0_FULL_NAME_AND_VERSION_ "prusa3d.common.leds.Config.1.0"

/// Extent is the minimum amount of memory required to hold any serialized representation of any compatible
/// version of the data type; or, on other words, it is the the maximum possible size of received objects of this type.
/// The size is specified in bytes (rather than bits) because by definition, extent is an integer number of bytes long.
/// When allocating a deserialization (RX) buffer for this data type, it should be at least extent bytes large.
/// When allocating a serialization (TX) buffer, it is safe to use the size of the largest serialized representation
/// instead of the extent because it provides a tighter bound of the object size; it is safe because the concrete type
/// is always known during serialization (unlike deserialization). If not sure, use extent everywhere.
#define prusa3d_common_leds_Config_1_0_EXTENT_BYTES_                    9UL
#define prusa3d_common_leds_Config_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_ 9UL
static_assert(prusa3d_common_leds_Config_1_0_EXTENT_BYTES_ >= prusa3d_common_leds_Config_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_,
              "Internal constraint violation");

typedef struct
{
    union  /// The union is placed first to ensure that the active element address equals the struct address.
    {
        /// uavcan.primitive.Empty.1.0 off
        uavcan_primitive_Empty_1_0 off;

        /// prusa3d.common.leds.RGBWColor.1.0 color
        prusa3d_common_leds_RGBWColor_1_0 color;

        /// prusa3d.common.leds.Progress.1.0 progress
        prusa3d_common_leds_Progress_1_0 progress;

        /// prusa3d.common.leds.RGBWColor.1.0 kitt
        prusa3d_common_leds_RGBWColor_1_0 kitt;

        /// prusa3d.common.leds.RGBWColor.1.0 follow_head
        prusa3d_common_leds_RGBWColor_1_0 follow_head;

        /// prusa3d.common.leds.RGBWColor.1.0 error
        prusa3d_common_leds_RGBWColor_1_0 _error;
    };
    uint8_t _tag_;
} prusa3d_common_leds_Config_1_0;

/// The number of fields in the union. Valid tag values range from zero to this value minus one, inclusive.
#define prusa3d_common_leds_Config_1_0_UNION_OPTION_COUNT_ 6U

/// Serialize an instance into the provided buffer.
/// The lifetime of the resulting serialized representation is independent of the original instance.
/// This method may be slow for large objects (e.g., images, point clouds, radar samples), so in a later revision
/// we may define a zero-copy alternative that keeps references to the original object where possible.
///
/// @param obj      The object to serialize.
///
/// @param buffer   The destination buffer. There are no alignment requirements.
///                 @see prusa3d_common_leds_Config_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_
///
/// @param inout_buffer_size_bytes  When calling, this is a pointer to the size of the buffer in bytes.
///                                 Upon return this value will be updated with the size of the constructed serialized
///                                 representation (in bytes); this value is then to be passed over to the transport
///                                 layer. In case of error this value is undefined.
///
/// @returns Negative on error, zero on success.
inline int8_t prusa3d_common_leds_Config_1_0_serialize_(
    const prusa3d_common_leds_Config_1_0* const obj, uint8_t* const buffer,  size_t* const inout_buffer_size_bytes)
{
    if ((obj == NULL) || (buffer == NULL) || (inout_buffer_size_bytes == NULL))
    {
        return -NUNAVUT_ERROR_INVALID_ARGUMENT;
    }
    const size_t capacity_bytes = *inout_buffer_size_bytes;
    if ((8U * (size_t) capacity_bytes) < 72UL)
    {
        return -NUNAVUT_ERROR_SERIALIZATION_BUFFER_TOO_SMALL;
    }
    // Notice that fields that are not an integer number of bytes long may overrun the space allocated for them
    // in the serialization buffer up to the next byte boundary. This is by design and is guaranteed to be safe.
    size_t offset_bits = 0U;
    {   // Union tag field: truncated uint8
        buffer[offset_bits / 8U] = (uint8_t)(obj->_tag_);  // C std, 6.3.1.3 Signed and unsigned integers
        offset_bits += 8U;
    }
    if (0U == obj->_tag_)  // uavcan.primitive.Empty.1.0 off
    {
        size_t _size_bytes0_ = 0UL;  // Nested object (max) size, in bytes.
        int8_t _err0_ = uavcan_primitive_Empty_1_0_serialize_(
            &obj->off, &buffer[offset_bits / 8U], &_size_bytes0_);
        if (_err0_ < 0)
        {
            return _err0_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes0_ * 8U;  // Advance by the size of the nested object.
    }
    else if (1U == obj->_tag_)  // prusa3d.common.leds.RGBWColor.1.0 color
    {
        size_t _size_bytes1_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err1_ = prusa3d_common_leds_RGBWColor_1_0_serialize_(
            &obj->color, &buffer[offset_bits / 8U], &_size_bytes1_);
        if (_err1_ < 0)
        {
            return _err1_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes1_ * 8U;  // Advance by the size of the nested object.
    }
    else if (2U == obj->_tag_)  // prusa3d.common.leds.Progress.1.0 progress
    {
        size_t _size_bytes2_ = 8UL;  // Nested object (max) size, in bytes.
        int8_t _err2_ = prusa3d_common_leds_Progress_1_0_serialize_(
            &obj->progress, &buffer[offset_bits / 8U], &_size_bytes2_);
        if (_err2_ < 0)
        {
            return _err2_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes2_ * 8U;  // Advance by the size of the nested object.
    }
    else if (3U == obj->_tag_)  // prusa3d.common.leds.RGBWColor.1.0 kitt
    {
        size_t _size_bytes3_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err3_ = prusa3d_common_leds_RGBWColor_1_0_serialize_(
            &obj->kitt, &buffer[offset_bits / 8U], &_size_bytes3_);
        if (_err3_ < 0)
        {
            return _err3_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes3_ * 8U;  // Advance by the size of the nested object.
    }
    else if (4U == obj->_tag_)  // prusa3d.common.leds.RGBWColor.1.0 follow_head
    {
        size_t _size_bytes4_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err4_ = prusa3d_common_leds_RGBWColor_1_0_serialize_(
            &obj->follow_head, &buffer[offset_bits / 8U], &_size_bytes4_);
        if (_err4_ < 0)
        {
            return _err4_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes4_ * 8U;  // Advance by the size of the nested object.
    }
    else if (5U == obj->_tag_)  // prusa3d.common.leds.RGBWColor.1.0 error
    {
        size_t _size_bytes5_ = 4UL;  // Nested object (max) size, in bytes.
        int8_t _err5_ = prusa3d_common_leds_RGBWColor_1_0_serialize_(
            &obj->_error, &buffer[offset_bits / 8U], &_size_bytes5_);
        if (_err5_ < 0)
        {
            return _err5_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes5_ * 8U;  // Advance by the size of the nested object.
    }
    else
    {
        return -NUNAVUT_ERROR_REPRESENTATION_BAD_UNION_TAG;
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad0_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err6_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad0_);  // Optimize?
        if (_err6_ < 0)
        {
            return _err6_;
        }
        offset_bits += _pad0_;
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
inline int8_t prusa3d_common_leds_Config_1_0_deserialize_(
    prusa3d_common_leds_Config_1_0* const out_obj, const uint8_t* buffer, size_t* const inout_buffer_size_bytes)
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
    // Union tag field: truncated uint8
    if ((offset_bits + 8U) <= capacity_bits)
    {
        out_obj->_tag_ = buffer[offset_bits / 8U] & 255U;
    }
    else
    {
        out_obj->_tag_ = 0U;
    }
    offset_bits += 8U;
    if (0U == out_obj->_tag_)  // uavcan.primitive.Empty.1.0 off
    {
        {
            size_t _size_bytes6_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err7_ = uavcan_primitive_Empty_1_0_deserialize_(
                &out_obj->off, &buffer[offset_bits / 8U], &_size_bytes6_);
            if (_err7_ < 0)
            {
                return _err7_;
            }
            offset_bits += _size_bytes6_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else if (1U == out_obj->_tag_)  // prusa3d.common.leds.RGBWColor.1.0 color
    {
        {
            size_t _size_bytes7_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err8_ = prusa3d_common_leds_RGBWColor_1_0_deserialize_(
                &out_obj->color, &buffer[offset_bits / 8U], &_size_bytes7_);
            if (_err8_ < 0)
            {
                return _err8_;
            }
            offset_bits += _size_bytes7_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else if (2U == out_obj->_tag_)  // prusa3d.common.leds.Progress.1.0 progress
    {
        {
            size_t _size_bytes8_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err9_ = prusa3d_common_leds_Progress_1_0_deserialize_(
                &out_obj->progress, &buffer[offset_bits / 8U], &_size_bytes8_);
            if (_err9_ < 0)
            {
                return _err9_;
            }
            offset_bits += _size_bytes8_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else if (3U == out_obj->_tag_)  // prusa3d.common.leds.RGBWColor.1.0 kitt
    {
        {
            size_t _size_bytes9_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err10_ = prusa3d_common_leds_RGBWColor_1_0_deserialize_(
                &out_obj->kitt, &buffer[offset_bits / 8U], &_size_bytes9_);
            if (_err10_ < 0)
            {
                return _err10_;
            }
            offset_bits += _size_bytes9_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else if (4U == out_obj->_tag_)  // prusa3d.common.leds.RGBWColor.1.0 follow_head
    {
        {
            size_t _size_bytes10_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err11_ = prusa3d_common_leds_RGBWColor_1_0_deserialize_(
                &out_obj->follow_head, &buffer[offset_bits / 8U], &_size_bytes10_);
            if (_err11_ < 0)
            {
                return _err11_;
            }
            offset_bits += _size_bytes10_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else if (5U == out_obj->_tag_)  // prusa3d.common.leds.RGBWColor.1.0 error
    {
        {
            size_t _size_bytes11_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err12_ = prusa3d_common_leds_RGBWColor_1_0_deserialize_(
                &out_obj->_error, &buffer[offset_bits / 8U], &_size_bytes11_);
            if (_err12_ < 0)
            {
                return _err12_;
            }
            offset_bits += _size_bytes11_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else
    {
        return -NUNAVUT_ERROR_REPRESENTATION_BAD_UNION_TAG;
    }
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    *inout_buffer_size_bytes = (size_t) (nunavutChooseMin(offset_bits, capacity_bits) / 8U);
    return NUNAVUT_SUCCESS;
}

/// Initialize an instance to default values. Does nothing if @param out_obj is NULL.
/// This function intentionally leaves inactive elements uninitialized; for example, members of a variable-length
/// array beyond its length are left uninitialized; aliased union memory that is not used by the first union field
/// is left uninitialized, etc. If full zero-initialization is desired, just use memset(&obj, 0, sizeof(obj)).
inline void prusa3d_common_leds_Config_1_0_initialize_(prusa3d_common_leds_Config_1_0* const out_obj)
{
    if (out_obj != NULL)
    {
        size_t size_bytes = 0;
        const uint8_t buf = 0;
        const int8_t err = prusa3d_common_leds_Config_1_0_deserialize_(out_obj, &buf, &size_bytes);

        (void) err;
    }
}

struct prusa3d_common_leds_Config_1_0_Traits {
    using Type = prusa3d_common_leds_Config_1_0;
    static constexpr auto initialize = prusa3d_common_leds_Config_1_0_initialize_;
    static constexpr auto serialize = prusa3d_common_leds_Config_1_0_serialize_;
    static constexpr auto deserialize = prusa3d_common_leds_Config_1_0_deserialize_;
    static constexpr size_t serialization_buffer_size_bytes = prusa3d_common_leds_Config_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_;
    static constexpr size_t extent_bytes = prusa3d_common_leds_Config_1_0_EXTENT_BYTES_;
    static constexpr const char *full_name_and_version = prusa3d_common_leds_Config_1_0_FULL_NAME_AND_VERSION_;



    static constexpr bool has_fixed_port_id = false;


};
/// Mark option "off" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_common_leds_Config_1_0_select_off_(prusa3d_common_leds_Config_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 0;
    }
}

/// Check if option "off" is active. Returns false if @param obj is NULL.
inline bool prusa3d_common_leds_Config_1_0_is_off_(const prusa3d_common_leds_Config_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 0));
}

/// Mark option "color" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_common_leds_Config_1_0_select_color_(prusa3d_common_leds_Config_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 1;
    }
}

/// Check if option "color" is active. Returns false if @param obj is NULL.
inline bool prusa3d_common_leds_Config_1_0_is_color_(const prusa3d_common_leds_Config_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 1));
}

/// Mark option "progress" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_common_leds_Config_1_0_select_progress_(prusa3d_common_leds_Config_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 2;
    }
}

/// Check if option "progress" is active. Returns false if @param obj is NULL.
inline bool prusa3d_common_leds_Config_1_0_is_progress_(const prusa3d_common_leds_Config_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 2));
}

/// Mark option "kitt" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_common_leds_Config_1_0_select_kitt_(prusa3d_common_leds_Config_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 3;
    }
}

/// Check if option "kitt" is active. Returns false if @param obj is NULL.
inline bool prusa3d_common_leds_Config_1_0_is_kitt_(const prusa3d_common_leds_Config_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 3));
}

/// Mark option "follow_head" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_common_leds_Config_1_0_select_follow_head_(prusa3d_common_leds_Config_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 4;
    }
}

/// Check if option "follow_head" is active. Returns false if @param obj is NULL.
inline bool prusa3d_common_leds_Config_1_0_is_follow_head_(const prusa3d_common_leds_Config_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 4));
}

/// Mark option "error" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_common_leds_Config_1_0_select_error_(prusa3d_common_leds_Config_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 5;
    }
}

/// Check if option "error" is active. Returns false if @param obj is NULL.
inline bool prusa3d_common_leds_Config_1_0_is_error_(const prusa3d_common_leds_Config_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 5));
}

#ifdef __cplusplus
}
#endif
#endif // PRUSA3D_COMMON_LEDS_CONFIG_1_0_INCLUDED_

