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
// Source file:   prusa3d/nfc/util/Value.1.0.dsdl
// Is deprecated: no
// Fixed port-ID: None
// Full name:     prusa3d.nfc.util.Value
// Version:       1.0
//
// Language Options
//     target_endianness:  little
//     omit_float_serialization_support:  False
//     enable_serialization_asserts:  False
//     enable_override_variable_array_capacity:  False
//     cast_format:  (({type}) {value})

#ifndef PRUSA3D_NFC_UTIL_VALUE_1_0_INCLUDED_
#define PRUSA3D_NFC_UTIL_VALUE_1_0_INCLUDED_

#include <nunavut/support/serialization.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>

static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_TARGET_ENDIANNESS == 434322821,
              "prusa3d/nfc/util/Value.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_OMIT_FLOAT_SERIALIZATION_SUPPORT == 0,
              "prusa3d/nfc/util/Value.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_ENABLE_SERIALIZATION_ASSERTS == 0,
              "prusa3d/nfc/util/Value.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_ENABLE_OVERRIDE_VARIABLE_ARRAY_CAPACITY == 0,
              "prusa3d/nfc/util/Value.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_CAST_FORMAT == 2368206204,
              "prusa3d/nfc/util/Value.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );

#ifdef __cplusplus
extern "C" {
#endif

/// This type does not have a fixed port-ID. See https://forum.opencyphal.org/t/choosing-message-and-service-ids/889
#define prusa3d_nfc_util_Value_1_0_HAS_FIXED_PORT_ID_ false

// +-------------------------------------------------------------------------------------------------------------------+
// | prusa3d.nfc.util.Value.1.0
// +-------------------------------------------------------------------------------------------------------------------+
#define prusa3d_nfc_util_Value_1_0_FULL_NAME_             "prusa3d.nfc.util.Value"
#define prusa3d_nfc_util_Value_1_0_FULL_NAME_AND_VERSION_ "prusa3d.nfc.util.Value.1.0"

/// Extent is the minimum amount of memory required to hold any serialized representation of any compatible
/// version of the data type; or, on other words, it is the the maximum possible size of received objects of this type.
/// The size is specified in bytes (rather than bits) because by definition, extent is an integer number of bytes long.
/// When allocating a deserialization (RX) buffer for this data type, it should be at least extent bytes large.
/// When allocating a serialization (TX) buffer, it is safe to use the size of the largest serialized representation
/// instead of the extent because it provides a tighter bound of the object size; it is safe because the concrete type
/// is always known during serialization (unlike deserialization). If not sure, use extent everywhere.
#define prusa3d_nfc_util_Value_1_0_EXTENT_BYTES_                    116UL
#define prusa3d_nfc_util_Value_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_ 116UL
static_assert(prusa3d_nfc_util_Value_1_0_EXTENT_BYTES_ >= prusa3d_nfc_util_Value_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_,
              "Internal constraint violation");

/// Array metadata for: saturated uint8[<=114] string
#define prusa3d_nfc_util_Value_1_0_string_ARRAY_CAPACITY_           114U
#define prusa3d_nfc_util_Value_1_0_string_ARRAY_IS_VARIABLE_LENGTH_ true

/// Array metadata for: saturated uint8[<=114] bytes
#define prusa3d_nfc_util_Value_1_0_bytes_ARRAY_CAPACITY_           114U
#define prusa3d_nfc_util_Value_1_0_bytes_ARRAY_IS_VARIABLE_LENGTH_ true

/// Array metadata for: saturated uint16[<=57] uint16_array
#define prusa3d_nfc_util_Value_1_0_uint16_array_ARRAY_CAPACITY_           57U
#define prusa3d_nfc_util_Value_1_0_uint16_array_ARRAY_IS_VARIABLE_LENGTH_ true

typedef struct
{
    union  /// The union is placed first to ensure that the active element address equals the struct address.
    {
        /// bool bool_
        bool bool_;

        /// saturated int32 int32_
        int32_t int32_;

        /// saturated int64 int64_
        int64_t int64_;

        /// saturated float32 float_
        float float_;

        /// saturated uint8[<=114] string
        struct  /// Array address equivalence guarantee: &elements[0] == &string
        {
            uint8_t elements[prusa3d_nfc_util_Value_1_0_string_ARRAY_CAPACITY_];
            size_t count;
        } _string;

        /// saturated uint8[<=114] bytes
        struct  /// Array address equivalence guarantee: &elements[0] == &bytes
        {
            uint8_t elements[prusa3d_nfc_util_Value_1_0_bytes_ARRAY_CAPACITY_];
            size_t count;
        } bytes;

        /// saturated uint16[<=57] uint16_array
        struct  /// Array address equivalence guarantee: &elements[0] == &uint16_array
        {
            uint16_t elements[prusa3d_nfc_util_Value_1_0_uint16_array_ARRAY_CAPACITY_];
            size_t count;
        } uint16_array;
    };
    uint8_t _tag_;
} prusa3d_nfc_util_Value_1_0;

/// The number of fields in the union. Valid tag values range from zero to this value minus one, inclusive.
#define prusa3d_nfc_util_Value_1_0_UNION_OPTION_COUNT_ 7U

/// Serialize an instance into the provided buffer.
/// The lifetime of the resulting serialized representation is independent of the original instance.
/// This method may be slow for large objects (e.g., images, point clouds, radar samples), so in a later revision
/// we may define a zero-copy alternative that keeps references to the original object where possible.
///
/// @param obj      The object to serialize.
///
/// @param buffer   The destination buffer. There are no alignment requirements.
///                 @see prusa3d_nfc_util_Value_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_
///
/// @param inout_buffer_size_bytes  When calling, this is a pointer to the size of the buffer in bytes.
///                                 Upon return this value will be updated with the size of the constructed serialized
///                                 representation (in bytes); this value is then to be passed over to the transport
///                                 layer. In case of error this value is undefined.
///
/// @returns Negative on error, zero on success.
inline int8_t prusa3d_nfc_util_Value_1_0_serialize_(
    const prusa3d_nfc_util_Value_1_0* const obj, uint8_t* const buffer,  size_t* const inout_buffer_size_bytes)
{
    if ((obj == NULL) || (buffer == NULL) || (inout_buffer_size_bytes == NULL))
    {
        return -NUNAVUT_ERROR_INVALID_ARGUMENT;
    }
    const size_t capacity_bytes = *inout_buffer_size_bytes;
    if ((8U * (size_t) capacity_bytes) < 928UL)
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
    if (0U == obj->_tag_)  // bool bool_
    {
        buffer[offset_bits / 8U] = obj->bool_ ? 1U : 0U;
        offset_bits += 1U;
    }
    else if (1U == obj->_tag_)  // saturated int32 int32_
    {
        // Saturation code not emitted -- native representation matches the serialized representation.
        (void) memmove(&buffer[offset_bits / 8U], &obj->int32_, 4U);
        offset_bits += 32U;
    }
    else if (2U == obj->_tag_)  // saturated int64 int64_
    {
        // Saturation code not emitted -- native representation matches the serialized representation.
        (void) memmove(&buffer[offset_bits / 8U], &obj->int64_, 8U);
        offset_bits += 64U;
    }
    else if (3U == obj->_tag_)  // saturated float32 float_
    {
        // Saturation code not emitted -- assume the native representation of float32 is conformant.
        static_assert(NUNAVUT_PLATFORM_IEEE754_FLOAT, "Native IEEE754 binary32 required. TODO: relax constraint");
        static_assert(NUNAVUT_PLATFORM_IEEE754_FLOAT, "Native IEEE754 binary32 required. TODO: relax constraint");
        (void) memmove(&buffer[offset_bits / 8U], &obj->float_, 4U);
        offset_bits += 32U;
    }
    else if (4U == obj->_tag_)  // saturated uint8[<=114] string
    {
        if (obj->_string.count > 114)
        {
            return -NUNAVUT_ERROR_REPRESENTATION_BAD_ARRAY_LENGTH;
        }
        // Array length prefix: truncated uint8
        buffer[offset_bits / 8U] = (uint8_t)(obj->_string.count);  // C std, 6.3.1.3 Signed and unsigned integers
        offset_bits += 8U;
        // Optimization prospect: this item is aligned at the byte boundary, so it is possible to use memmove().
        nunavutCopyBits(&buffer[0], offset_bits, obj->_string.count * 8U, &obj->_string.elements[0], 0U);
        offset_bits += obj->_string.count * 8U;
    }
    else if (5U == obj->_tag_)  // saturated uint8[<=114] bytes
    {
        if (obj->bytes.count > 114)
        {
            return -NUNAVUT_ERROR_REPRESENTATION_BAD_ARRAY_LENGTH;
        }
        // Array length prefix: truncated uint8
        buffer[offset_bits / 8U] = (uint8_t)(obj->bytes.count);  // C std, 6.3.1.3 Signed and unsigned integers
        offset_bits += 8U;
        // Optimization prospect: this item is aligned at the byte boundary, so it is possible to use memmove().
        nunavutCopyBits(&buffer[0], offset_bits, obj->bytes.count * 8U, &obj->bytes.elements[0], 0U);
        offset_bits += obj->bytes.count * 8U;
    }
    else if (6U == obj->_tag_)  // saturated uint16[<=57] uint16_array
    {
        if (obj->uint16_array.count > 57)
        {
            return -NUNAVUT_ERROR_REPRESENTATION_BAD_ARRAY_LENGTH;
        }
        // Array length prefix: truncated uint8
        buffer[offset_bits / 8U] = (uint8_t)(obj->uint16_array.count);  // C std, 6.3.1.3 Signed and unsigned integers
        offset_bits += 8U;
        // Saturation code not emitted -- assume the native representation is conformant.
        // Optimization prospect: this item is aligned at the byte boundary, so it is possible to use memmove().
        nunavutCopyBits(&buffer[0], offset_bits, obj->uint16_array.count * 16UL, &obj->uint16_array.elements[0], 0U);
        offset_bits += obj->uint16_array.count * 16UL;
    }
    else
    {
        return -NUNAVUT_ERROR_REPRESENTATION_BAD_UNION_TAG;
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
inline int8_t prusa3d_nfc_util_Value_1_0_deserialize_(
    prusa3d_nfc_util_Value_1_0* const out_obj, const uint8_t* buffer, size_t* const inout_buffer_size_bytes)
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
    if (0U == out_obj->_tag_)  // bool bool_
    {
        if (offset_bits < capacity_bits)
        {
            out_obj->bool_ = (buffer[offset_bits / 8U] & 1U) != 0U;
        }
        else
        {
            out_obj->bool_ = false;
        }
        offset_bits += 1U;
    }
    else if (1U == out_obj->_tag_)  // saturated int32 int32_
    {
        out_obj->int32_ = nunavutGetI32(&buffer[0], capacity_bytes, offset_bits, 32);
        offset_bits += 32U;
    }
    else if (2U == out_obj->_tag_)  // saturated int64 int64_
    {
        out_obj->int64_ = nunavutGetI64(&buffer[0], capacity_bytes, offset_bits, 64);
        offset_bits += 64U;
    }
    else if (3U == out_obj->_tag_)  // saturated float32 float_
    {
        out_obj->float_ = nunavutGetF32(&buffer[0], capacity_bytes, offset_bits);
        offset_bits += 32U;
    }
    else if (4U == out_obj->_tag_)  // saturated uint8[<=114] string
    {
        // Array length prefix: truncated uint8
        if ((offset_bits + 8U) <= capacity_bits)
        {
            out_obj->_string.count = buffer[offset_bits / 8U] & 255U;
        }
        else
        {
            out_obj->_string.count = 0U;
        }
        offset_bits += 8U;
        if (out_obj->_string.count > 114U)
        {
            return -NUNAVUT_ERROR_REPRESENTATION_BAD_ARRAY_LENGTH;
        }
        nunavutGetBits(&out_obj->_string.elements[0], &buffer[0], capacity_bytes, offset_bits, out_obj->_string.count * 8U);
        offset_bits += out_obj->_string.count * 8U;
    }
    else if (5U == out_obj->_tag_)  // saturated uint8[<=114] bytes
    {
        // Array length prefix: truncated uint8
        if ((offset_bits + 8U) <= capacity_bits)
        {
            out_obj->bytes.count = buffer[offset_bits / 8U] & 255U;
        }
        else
        {
            out_obj->bytes.count = 0U;
        }
        offset_bits += 8U;
        if (out_obj->bytes.count > 114U)
        {
            return -NUNAVUT_ERROR_REPRESENTATION_BAD_ARRAY_LENGTH;
        }
        nunavutGetBits(&out_obj->bytes.elements[0], &buffer[0], capacity_bytes, offset_bits, out_obj->bytes.count * 8U);
        offset_bits += out_obj->bytes.count * 8U;
    }
    else if (6U == out_obj->_tag_)  // saturated uint16[<=57] uint16_array
    {
        // Array length prefix: truncated uint8
        if ((offset_bits + 8U) <= capacity_bits)
        {
            out_obj->uint16_array.count = buffer[offset_bits / 8U] & 255U;
        }
        else
        {
            out_obj->uint16_array.count = 0U;
        }
        offset_bits += 8U;
        if (out_obj->uint16_array.count > 57U)
        {
            return -NUNAVUT_ERROR_REPRESENTATION_BAD_ARRAY_LENGTH;
        }
        nunavutGetBits(&out_obj->uint16_array.elements[0], &buffer[0], capacity_bytes, offset_bits, out_obj->uint16_array.count * 16U);
        offset_bits += out_obj->uint16_array.count * 16U;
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
inline void prusa3d_nfc_util_Value_1_0_initialize_(prusa3d_nfc_util_Value_1_0* const out_obj)
{
    if (out_obj != NULL)
    {
        size_t size_bytes = 0;
        const uint8_t buf = 0;
        const int8_t err = prusa3d_nfc_util_Value_1_0_deserialize_(out_obj, &buf, &size_bytes);

        (void) err;
    }
}

struct prusa3d_nfc_util_Value_1_0_Traits {
    using Type = prusa3d_nfc_util_Value_1_0;
    static constexpr auto initialize = prusa3d_nfc_util_Value_1_0_initialize_;
    static constexpr auto serialize = prusa3d_nfc_util_Value_1_0_serialize_;
    static constexpr auto deserialize = prusa3d_nfc_util_Value_1_0_deserialize_;
    static constexpr size_t serialization_buffer_size_bytes = prusa3d_nfc_util_Value_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_;
    static constexpr size_t extent_bytes = prusa3d_nfc_util_Value_1_0_EXTENT_BYTES_;
    static constexpr const char *full_name_and_version = prusa3d_nfc_util_Value_1_0_FULL_NAME_AND_VERSION_;



    static constexpr bool has_fixed_port_id = false;


};
/// Mark option "bool_" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_util_Value_1_0_select_bool__(prusa3d_nfc_util_Value_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 0;
    }
}

/// Check if option "bool_" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_util_Value_1_0_is_bool__(const prusa3d_nfc_util_Value_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 0));
}

/// Mark option "int32_" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_util_Value_1_0_select_int32__(prusa3d_nfc_util_Value_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 1;
    }
}

/// Check if option "int32_" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_util_Value_1_0_is_int32__(const prusa3d_nfc_util_Value_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 1));
}

/// Mark option "int64_" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_util_Value_1_0_select_int64__(prusa3d_nfc_util_Value_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 2;
    }
}

/// Check if option "int64_" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_util_Value_1_0_is_int64__(const prusa3d_nfc_util_Value_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 2));
}

/// Mark option "float_" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_util_Value_1_0_select_float__(prusa3d_nfc_util_Value_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 3;
    }
}

/// Check if option "float_" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_util_Value_1_0_is_float__(const prusa3d_nfc_util_Value_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 3));
}

/// Mark option "string" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_util_Value_1_0_select_string_(prusa3d_nfc_util_Value_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 4;
    }
}

/// Check if option "string" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_util_Value_1_0_is_string_(const prusa3d_nfc_util_Value_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 4));
}

/// Mark option "bytes" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_util_Value_1_0_select_bytes_(prusa3d_nfc_util_Value_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 5;
    }
}

/// Check if option "bytes" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_util_Value_1_0_is_bytes_(const prusa3d_nfc_util_Value_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 5));
}

/// Mark option "uint16_array" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_util_Value_1_0_select_uint16_array_(prusa3d_nfc_util_Value_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 6;
    }
}

/// Check if option "uint16_array" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_util_Value_1_0_is_uint16_array_(const prusa3d_nfc_util_Value_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 6));
}

#ifdef __cplusplus
}
#endif
#endif // PRUSA3D_NFC_UTIL_VALUE_1_0_INCLUDED_

