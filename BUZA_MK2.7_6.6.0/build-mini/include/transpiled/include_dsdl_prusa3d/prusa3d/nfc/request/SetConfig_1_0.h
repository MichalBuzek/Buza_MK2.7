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
// Source file:   prusa3d/nfc/request/SetConfig.1.0.dsdl
// Is deprecated: no
// Fixed port-ID: None
// Full name:     prusa3d.nfc.request.SetConfig
// Version:       1.0
//
// Language Options
//     target_endianness:  little
//     omit_float_serialization_support:  False
//     enable_serialization_asserts:  False
//     enable_override_variable_array_capacity:  False
//     cast_format:  (({type}) {value})

#ifndef PRUSA3D_NFC_REQUEST_SET_CONFIG_1_0_INCLUDED_
#define PRUSA3D_NFC_REQUEST_SET_CONFIG_1_0_INCLUDED_

#include <nunavut/support/serialization.h>
#include <prusa3d/nfc/request/config/ModulationConfig_1_0.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>

static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_TARGET_ENDIANNESS == 434322821,
              "prusa3d/nfc/request/SetConfig.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_OMIT_FLOAT_SERIALIZATION_SUPPORT == 0,
              "prusa3d/nfc/request/SetConfig.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_ENABLE_SERIALIZATION_ASSERTS == 0,
              "prusa3d/nfc/request/SetConfig.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_ENABLE_OVERRIDE_VARIABLE_ARRAY_CAPACITY == 0,
              "prusa3d/nfc/request/SetConfig.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_CAST_FORMAT == 2368206204,
              "prusa3d/nfc/request/SetConfig.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );

#ifdef __cplusplus
extern "C" {
#endif

/// This type does not have a fixed port-ID. See https://forum.opencyphal.org/t/choosing-message-and-service-ids/889
#define prusa3d_nfc_request_SetConfig_1_0_HAS_FIXED_PORT_ID_ false

// +-------------------------------------------------------------------------------------------------------------------+
// | prusa3d.nfc.request.SetConfig.1.0
// +-------------------------------------------------------------------------------------------------------------------+
#define prusa3d_nfc_request_SetConfig_1_0_FULL_NAME_             "prusa3d.nfc.request.SetConfig"
#define prusa3d_nfc_request_SetConfig_1_0_FULL_NAME_AND_VERSION_ "prusa3d.nfc.request.SetConfig.1.0"

/// Extent is the minimum amount of memory required to hold any serialized representation of any compatible
/// version of the data type; or, on other words, it is the the maximum possible size of received objects of this type.
/// The size is specified in bytes (rather than bits) because by definition, extent is an integer number of bytes long.
/// When allocating a deserialization (RX) buffer for this data type, it should be at least extent bytes large.
/// When allocating a serialization (TX) buffer, it is safe to use the size of the largest serialized representation
/// instead of the extent because it provides a tighter bound of the object size; it is safe because the concrete type
/// is always known during serialization (unlike deserialization). If not sure, use extent everywhere.
#define prusa3d_nfc_request_SetConfig_1_0_EXTENT_BYTES_                    10UL
#define prusa3d_nfc_request_SetConfig_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_ 10UL
static_assert(prusa3d_nfc_request_SetConfig_1_0_EXTENT_BYTES_ >= prusa3d_nfc_request_SetConfig_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_,
              "Internal constraint violation");

/// saturated uint8 NO_ANTENNA_ENFORCE = 255
#define prusa3d_nfc_request_SetConfig_1_0_NO_ANTENNA_ENFORCE (255U)

/// Array metadata for: saturated uint8[<=1] enforce_antenna
#define prusa3d_nfc_request_SetConfig_1_0_enforce_antenna_ARRAY_CAPACITY_           1U
#define prusa3d_nfc_request_SetConfig_1_0_enforce_antenna_ARRAY_IS_VARIABLE_LENGTH_ true

/// Array metadata for: bool[<=1] auto_forget_tag
#define prusa3d_nfc_request_SetConfig_1_0_auto_forget_tag_ARRAY_CAPACITY_           1U
#define prusa3d_nfc_request_SetConfig_1_0_auto_forget_tag_ARRAY_IS_VARIABLE_LENGTH_ true

/// Array metadata for: prusa3d.nfc.request.config.ModulationConfig.1.0[<=1] modulation_settings
#define prusa3d_nfc_request_SetConfig_1_0_modulation_settings_ARRAY_CAPACITY_           1U
#define prusa3d_nfc_request_SetConfig_1_0_modulation_settings_ARRAY_IS_VARIABLE_LENGTH_ true

/// Array metadata for: saturated uint16[<=1] discovery_interval
#define prusa3d_nfc_request_SetConfig_1_0_discovery_interval_ARRAY_CAPACITY_           1U
#define prusa3d_nfc_request_SetConfig_1_0_discovery_interval_ARRAY_IS_VARIABLE_LENGTH_ true

typedef struct
{
    /// saturated uint8[<=1] enforce_antenna
    struct  /// Array address equivalence guarantee: &elements[0] == &enforce_antenna
    {
        uint8_t elements[prusa3d_nfc_request_SetConfig_1_0_enforce_antenna_ARRAY_CAPACITY_];
        size_t count;
    } enforce_antenna;

    /// bool[<=1] auto_forget_tag
    struct  /// Array address equivalence guarantee: &elements[0] == &auto_forget_tag
    {
        /// Bitpacked array, capacity 1 bits. Access via @ref nunavutSetBit(), @ref nunavutGetBit().
        uint8_t bitpacked[1];
        size_t count;
    } auto_forget_tag;

    /// prusa3d.nfc.request.config.ModulationConfig.1.0[<=1] modulation_settings
    struct  /// Array address equivalence guarantee: &elements[0] == &modulation_settings
    {
        prusa3d_nfc_request_config_ModulationConfig_1_0 elements[prusa3d_nfc_request_SetConfig_1_0_modulation_settings_ARRAY_CAPACITY_];
        size_t count;
    } modulation_settings;

    /// saturated uint16[<=1] discovery_interval
    struct  /// Array address equivalence guarantee: &elements[0] == &discovery_interval
    {
        uint16_t elements[prusa3d_nfc_request_SetConfig_1_0_discovery_interval_ARRAY_CAPACITY_];
        size_t count;
    } discovery_interval;
} prusa3d_nfc_request_SetConfig_1_0;

/// Serialize an instance into the provided buffer.
/// The lifetime of the resulting serialized representation is independent of the original instance.
/// This method may be slow for large objects (e.g., images, point clouds, radar samples), so in a later revision
/// we may define a zero-copy alternative that keeps references to the original object where possible.
///
/// @param obj      The object to serialize.
///
/// @param buffer   The destination buffer. There are no alignment requirements.
///                 @see prusa3d_nfc_request_SetConfig_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_
///
/// @param inout_buffer_size_bytes  When calling, this is a pointer to the size of the buffer in bytes.
///                                 Upon return this value will be updated with the size of the constructed serialized
///                                 representation (in bytes); this value is then to be passed over to the transport
///                                 layer. In case of error this value is undefined.
///
/// @returns Negative on error, zero on success.
inline int8_t prusa3d_nfc_request_SetConfig_1_0_serialize_(
    const prusa3d_nfc_request_SetConfig_1_0* const obj, uint8_t* const buffer,  size_t* const inout_buffer_size_bytes)
{
    if ((obj == NULL) || (buffer == NULL) || (inout_buffer_size_bytes == NULL))
    {
        return -NUNAVUT_ERROR_INVALID_ARGUMENT;
    }
    const size_t capacity_bytes = *inout_buffer_size_bytes;
    if ((8U * (size_t) capacity_bytes) < 80UL)
    {
        return -NUNAVUT_ERROR_SERIALIZATION_BUFFER_TOO_SMALL;
    }
    // Notice that fields that are not an integer number of bytes long may overrun the space allocated for them
    // in the serialization buffer up to the next byte boundary. This is by design and is guaranteed to be safe.
    size_t offset_bits = 0U;
    {   // saturated uint8[<=1] enforce_antenna
        if (obj->enforce_antenna.count > 1)
        {
            return -NUNAVUT_ERROR_REPRESENTATION_BAD_ARRAY_LENGTH;
        }
        // Array length prefix: truncated uint8
        buffer[offset_bits / 8U] = (uint8_t)(obj->enforce_antenna.count);  // C std, 6.3.1.3 Signed and unsigned integers
        offset_bits += 8U;
        // Optimization prospect: this item is aligned at the byte boundary, so it is possible to use memmove().
        nunavutCopyBits(&buffer[0], offset_bits, obj->enforce_antenna.count * 8U, &obj->enforce_antenna.elements[0], 0U);
        offset_bits += obj->enforce_antenna.count * 8U;
    }
    {   // bool[<=1] auto_forget_tag
        if (obj->auto_forget_tag.count > 1)
        {
            return -NUNAVUT_ERROR_REPRESENTATION_BAD_ARRAY_LENGTH;
        }
        // Array length prefix: truncated uint8
        buffer[offset_bits / 8U] = (uint8_t)(obj->auto_forget_tag.count);  // C std, 6.3.1.3 Signed and unsigned integers
        offset_bits += 8U;
        // Optimization prospect: this item is aligned at the byte boundary, so it is possible to use memmove().
        nunavutCopyBits(&buffer[0], offset_bits, obj->auto_forget_tag.count, &obj->auto_forget_tag.bitpacked[0], 0U);
        offset_bits += obj->auto_forget_tag.count;
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad0_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err0_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad0_);  // Optimize?
        if (_err0_ < 0)
        {
            return _err0_;
        }
        offset_bits += _pad0_;
    }
    {   // prusa3d.nfc.request.config.ModulationConfig.1.0[<=1] modulation_settings
        if (obj->modulation_settings.count > 1)
        {
            return -NUNAVUT_ERROR_REPRESENTATION_BAD_ARRAY_LENGTH;
        }
        // Array length prefix: truncated uint8
        buffer[offset_bits / 8U] = (uint8_t)(obj->modulation_settings.count);  // C std, 6.3.1.3 Signed and unsigned integers
        offset_bits += 8U;
        for (size_t _index0_ = 0U; _index0_ < obj->modulation_settings.count; ++_index0_)
        {
            size_t _size_bytes0_ = 2UL;  // Nested object (max) size, in bytes.
            int8_t _err1_ = prusa3d_nfc_request_config_ModulationConfig_1_0_serialize_(
                &obj->modulation_settings.elements[_index0_], &buffer[offset_bits / 8U], &_size_bytes0_);
            if (_err1_ < 0)
            {
                return _err1_;
            }
            // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
            offset_bits += _size_bytes0_ * 8U;  // Advance by the size of the nested object.
        }
    }
    {   // saturated uint16[<=1] discovery_interval
        if (obj->discovery_interval.count > 1)
        {
            return -NUNAVUT_ERROR_REPRESENTATION_BAD_ARRAY_LENGTH;
        }
        // Array length prefix: truncated uint8
        buffer[offset_bits / 8U] = (uint8_t)(obj->discovery_interval.count);  // C std, 6.3.1.3 Signed and unsigned integers
        offset_bits += 8U;
        // Saturation code not emitted -- assume the native representation is conformant.
        // Optimization prospect: this item is aligned at the byte boundary, so it is possible to use memmove().
        nunavutCopyBits(&buffer[0], offset_bits, obj->discovery_interval.count * 16UL, &obj->discovery_interval.elements[0], 0U);
        offset_bits += obj->discovery_interval.count * 16UL;
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad1_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err2_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad1_);  // Optimize?
        if (_err2_ < 0)
        {
            return _err2_;
        }
        offset_bits += _pad1_;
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
inline int8_t prusa3d_nfc_request_SetConfig_1_0_deserialize_(
    prusa3d_nfc_request_SetConfig_1_0* const out_obj, const uint8_t* buffer, size_t* const inout_buffer_size_bytes)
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
    // saturated uint8[<=1] enforce_antenna
    // Array length prefix: truncated uint8
    if ((offset_bits + 8U) <= capacity_bits)
    {
        out_obj->enforce_antenna.count = buffer[offset_bits / 8U] & 255U;
    }
    else
    {
        out_obj->enforce_antenna.count = 0U;
    }
    offset_bits += 8U;
    if (out_obj->enforce_antenna.count > 1U)
    {
        return -NUNAVUT_ERROR_REPRESENTATION_BAD_ARRAY_LENGTH;
    }
    nunavutGetBits(&out_obj->enforce_antenna.elements[0], &buffer[0], capacity_bytes, offset_bits, out_obj->enforce_antenna.count * 8U);
    offset_bits += out_obj->enforce_antenna.count * 8U;
    // bool[<=1] auto_forget_tag
    // Array length prefix: truncated uint8
    if ((offset_bits + 8U) <= capacity_bits)
    {
        out_obj->auto_forget_tag.count = buffer[offset_bits / 8U] & 255U;
    }
    else
    {
        out_obj->auto_forget_tag.count = 0U;
    }
    offset_bits += 8U;
    if (out_obj->auto_forget_tag.count > 1U)
    {
        return -NUNAVUT_ERROR_REPRESENTATION_BAD_ARRAY_LENGTH;
    }
    nunavutGetBits(&out_obj->auto_forget_tag.bitpacked[0], &buffer[0], capacity_bytes, offset_bits, out_obj->auto_forget_tag.count);
    offset_bits += out_obj->auto_forget_tag.count;
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    // prusa3d.nfc.request.config.ModulationConfig.1.0[<=1] modulation_settings
    // Array length prefix: truncated uint8
    if ((offset_bits + 8U) <= capacity_bits)
    {
        out_obj->modulation_settings.count = buffer[offset_bits / 8U] & 255U;
    }
    else
    {
        out_obj->modulation_settings.count = 0U;
    }
    offset_bits += 8U;
    if (out_obj->modulation_settings.count > 1U)
    {
        return -NUNAVUT_ERROR_REPRESENTATION_BAD_ARRAY_LENGTH;
    }
    for (size_t _index1_ = 0U; _index1_ < out_obj->modulation_settings.count; ++_index1_)
    {
        {
            size_t _size_bytes1_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err3_ = prusa3d_nfc_request_config_ModulationConfig_1_0_deserialize_(
                &out_obj->modulation_settings.elements[_index1_], &buffer[offset_bits / 8U], &_size_bytes1_);
            if (_err3_ < 0)
            {
                return _err3_;
            }
            offset_bits += _size_bytes1_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    // saturated uint16[<=1] discovery_interval
    // Array length prefix: truncated uint8
    if ((offset_bits + 8U) <= capacity_bits)
    {
        out_obj->discovery_interval.count = buffer[offset_bits / 8U] & 255U;
    }
    else
    {
        out_obj->discovery_interval.count = 0U;
    }
    offset_bits += 8U;
    if (out_obj->discovery_interval.count > 1U)
    {
        return -NUNAVUT_ERROR_REPRESENTATION_BAD_ARRAY_LENGTH;
    }
    nunavutGetBits(&out_obj->discovery_interval.elements[0], &buffer[0], capacity_bytes, offset_bits, out_obj->discovery_interval.count * 16U);
    offset_bits += out_obj->discovery_interval.count * 16U;
    offset_bits = (offset_bits + 7U) & ~(size_t) 7U;  // Align on 8 bits.
    *inout_buffer_size_bytes = (size_t) (nunavutChooseMin(offset_bits, capacity_bits) / 8U);
    return NUNAVUT_SUCCESS;
}

/// Initialize an instance to default values. Does nothing if @param out_obj is NULL.
/// This function intentionally leaves inactive elements uninitialized; for example, members of a variable-length
/// array beyond its length are left uninitialized; aliased union memory that is not used by the first union field
/// is left uninitialized, etc. If full zero-initialization is desired, just use memset(&obj, 0, sizeof(obj)).
inline void prusa3d_nfc_request_SetConfig_1_0_initialize_(prusa3d_nfc_request_SetConfig_1_0* const out_obj)
{
    if (out_obj != NULL)
    {
        size_t size_bytes = 0;
        const uint8_t buf = 0;
        const int8_t err = prusa3d_nfc_request_SetConfig_1_0_deserialize_(out_obj, &buf, &size_bytes);

        (void) err;
    }
}

struct prusa3d_nfc_request_SetConfig_1_0_Traits {
    using Type = prusa3d_nfc_request_SetConfig_1_0;
    static constexpr auto initialize = prusa3d_nfc_request_SetConfig_1_0_initialize_;
    static constexpr auto serialize = prusa3d_nfc_request_SetConfig_1_0_serialize_;
    static constexpr auto deserialize = prusa3d_nfc_request_SetConfig_1_0_deserialize_;
    static constexpr size_t serialization_buffer_size_bytes = prusa3d_nfc_request_SetConfig_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_;
    static constexpr size_t extent_bytes = prusa3d_nfc_request_SetConfig_1_0_EXTENT_BYTES_;
    static constexpr const char *full_name_and_version = prusa3d_nfc_request_SetConfig_1_0_FULL_NAME_AND_VERSION_;



    static constexpr bool has_fixed_port_id = false;


};

#ifdef __cplusplus
}
#endif
#endif // PRUSA3D_NFC_REQUEST_SET_CONFIG_1_0_INCLUDED_
