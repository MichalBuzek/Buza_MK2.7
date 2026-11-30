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
// Source file:   prusa3d/nfc/request/RequestData.1.0.dsdl
// Is deprecated: no
// Fixed port-ID: None
// Full name:     prusa3d.nfc.request.RequestData
// Version:       1.0
//
// Language Options
//     target_endianness:  little
//     omit_float_serialization_support:  False
//     enable_serialization_asserts:  False
//     enable_override_variable_array_capacity:  False
//     cast_format:  (({type}) {value})

#ifndef PRUSA3D_NFC_REQUEST_REQUEST_DATA_1_0_INCLUDED_
#define PRUSA3D_NFC_REQUEST_REQUEST_DATA_1_0_INCLUDED_

#include <nunavut/support/serialization.h>
#include <prusa3d/nfc/request/EnumerateFields_1_0.h>
#include <prusa3d/nfc/request/ForgetTag_1_0.h>
#include <prusa3d/nfc/request/GetTagUID_1_0.h>
#include <prusa3d/nfc/request/InitializeTag_1_0.h>
#include <prusa3d/nfc/request/RawRead_1_0.h>
#include <prusa3d/nfc/request/RawWrite_1_0.h>
#include <prusa3d/nfc/request/ReadField_1_0.h>
#include <prusa3d/nfc/request/SetConfig_1_0.h>
#include <prusa3d/nfc/request/SetParams_1_0.h>
#include <prusa3d/nfc/request/UnlockTag_1_0.h>
#include <prusa3d/nfc/request/WriteField_1_0.h>
#include <stdint.h>
#include <stdlib.h>
#include <uavcan/primitive/Empty_1_0.h>

static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_TARGET_ENDIANNESS == 434322821,
              "prusa3d/nfc/request/RequestData.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_OMIT_FLOAT_SERIALIZATION_SUPPORT == 0,
              "prusa3d/nfc/request/RequestData.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_ENABLE_SERIALIZATION_ASSERTS == 0,
              "prusa3d/nfc/request/RequestData.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_ENABLE_OVERRIDE_VARIABLE_ARRAY_CAPACITY == 0,
              "prusa3d/nfc/request/RequestData.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );
static_assert( NUNAVUT_SUPPORT_LANGUAGE_OPTION_CAST_FORMAT == 2368206204,
              "prusa3d/nfc/request/RequestData.1.0.dsdl is trying to use a serialization library that was compiled with "
              "different language options. This is dangerous and therefore not allowed." );

#ifdef __cplusplus
extern "C" {
#endif

/// This type does not have a fixed port-ID. See https://forum.opencyphal.org/t/choosing-message-and-service-ids/889
#define prusa3d_nfc_request_RequestData_1_0_HAS_FIXED_PORT_ID_ false

// +-------------------------------------------------------------------------------------------------------------------+
// | prusa3d.nfc.request.RequestData.1.0
// +-------------------------------------------------------------------------------------------------------------------+
#define prusa3d_nfc_request_RequestData_1_0_FULL_NAME_             "prusa3d.nfc.request.RequestData"
#define prusa3d_nfc_request_RequestData_1_0_FULL_NAME_AND_VERSION_ "prusa3d.nfc.request.RequestData.1.0"

/// Extent is the minimum amount of memory required to hold any serialized representation of any compatible
/// version of the data type; or, on other words, it is the the maximum possible size of received objects of this type.
/// The size is specified in bytes (rather than bits) because by definition, extent is an integer number of bytes long.
/// When allocating a deserialization (RX) buffer for this data type, it should be at least extent bytes large.
/// When allocating a serialization (TX) buffer, it is safe to use the size of the largest serialized representation
/// instead of the extent because it provides a tighter bound of the object size; it is safe because the concrete type
/// is always known during serialization (unlike deserialization). If not sure, use extent everywhere.
#define prusa3d_nfc_request_RequestData_1_0_EXTENT_BYTES_                    121UL
#define prusa3d_nfc_request_RequestData_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_ 121UL
static_assert(prusa3d_nfc_request_RequestData_1_0_EXTENT_BYTES_ >= prusa3d_nfc_request_RequestData_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_,
              "Internal constraint violation");

typedef struct
{
    union  /// The union is placed first to ensure that the active element address equals the struct address.
    {
        /// prusa3d.nfc.request.ReadField.1.0 read_field
        prusa3d_nfc_request_ReadField_1_0 read_field;

        /// prusa3d.nfc.request.WriteField.1.0 write_field
        prusa3d_nfc_request_WriteField_1_0 write_field;

        /// uavcan.primitive.Empty.1.0 reset_state
        uavcan_primitive_Empty_1_0 reset_state;

        /// prusa3d.nfc.request.SetParams.1.0 set_params
        prusa3d_nfc_request_SetParams_1_0 set_params;

        /// prusa3d.nfc.request.ForgetTag.1.0 forget_tag
        prusa3d_nfc_request_ForgetTag_1_0 forget_tag;

        /// prusa3d.nfc.request.EnumerateFields.1.0 enumerate_fields
        prusa3d_nfc_request_EnumerateFields_1_0 enumerate_fields;

        /// prusa3d.nfc.request.RawWrite.1.0 raw_write
        prusa3d_nfc_request_RawWrite_1_0 raw_write;

        /// prusa3d.nfc.request.RawRead.1.0 raw_read
        prusa3d_nfc_request_RawRead_1_0 raw_read;

        /// prusa3d.nfc.request.InitializeTag.1.0 initialize_tag
        prusa3d_nfc_request_InitializeTag_1_0 initialize_tag;

        /// prusa3d.nfc.request.UnlockTag.1.0 unlock_tag
        prusa3d_nfc_request_UnlockTag_1_0 unlock_tag;

        /// uavcan.primitive.Empty.1.0 enable_radio
        uavcan_primitive_Empty_1_0 enable_radio;

        /// uavcan.primitive.Empty.1.0 disable_radio
        uavcan_primitive_Empty_1_0 disable_radio;

        /// prusa3d.nfc.request.SetConfig.1.0 set_config
        prusa3d_nfc_request_SetConfig_1_0 set_config;

        /// prusa3d.nfc.request.GetTagUID.1.0 get_tag_uid
        prusa3d_nfc_request_GetTagUID_1_0 get_tag_uid;
    };
    uint8_t _tag_;
} prusa3d_nfc_request_RequestData_1_0;

/// The number of fields in the union. Valid tag values range from zero to this value minus one, inclusive.
#define prusa3d_nfc_request_RequestData_1_0_UNION_OPTION_COUNT_ 14U

/// Serialize an instance into the provided buffer.
/// The lifetime of the resulting serialized representation is independent of the original instance.
/// This method may be slow for large objects (e.g., images, point clouds, radar samples), so in a later revision
/// we may define a zero-copy alternative that keeps references to the original object where possible.
///
/// @param obj      The object to serialize.
///
/// @param buffer   The destination buffer. There are no alignment requirements.
///                 @see prusa3d_nfc_request_RequestData_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_
///
/// @param inout_buffer_size_bytes  When calling, this is a pointer to the size of the buffer in bytes.
///                                 Upon return this value will be updated with the size of the constructed serialized
///                                 representation (in bytes); this value is then to be passed over to the transport
///                                 layer. In case of error this value is undefined.
///
/// @returns Negative on error, zero on success.
inline int8_t prusa3d_nfc_request_RequestData_1_0_serialize_(
    const prusa3d_nfc_request_RequestData_1_0* const obj, uint8_t* const buffer,  size_t* const inout_buffer_size_bytes)
{
    if ((obj == NULL) || (buffer == NULL) || (inout_buffer_size_bytes == NULL))
    {
        return -NUNAVUT_ERROR_INVALID_ARGUMENT;
    }
    const size_t capacity_bytes = *inout_buffer_size_bytes;
    if ((8U * (size_t) capacity_bytes) < 968UL)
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
    if (0U == obj->_tag_)  // prusa3d.nfc.request.ReadField.1.0 read_field
    {
        size_t _size_bytes0_ = 5UL;  // Nested object (max) size, in bytes.
        int8_t _err0_ = prusa3d_nfc_request_ReadField_1_0_serialize_(
            &obj->read_field, &buffer[offset_bits / 8U], &_size_bytes0_);
        if (_err0_ < 0)
        {
            return _err0_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes0_ * 8U;  // Advance by the size of the nested object.
    }
    else if (1U == obj->_tag_)  // prusa3d.nfc.request.WriteField.1.0 write_field
    {
        size_t _size_bytes1_ = 120UL;  // Nested object (max) size, in bytes.
        int8_t _err1_ = prusa3d_nfc_request_WriteField_1_0_serialize_(
            &obj->write_field, &buffer[offset_bits / 8U], &_size_bytes1_);
        if (_err1_ < 0)
        {
            return _err1_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes1_ * 8U;  // Advance by the size of the nested object.
    }
    else if (2U == obj->_tag_)  // uavcan.primitive.Empty.1.0 reset_state
    {
        size_t _size_bytes2_ = 0UL;  // Nested object (max) size, in bytes.
        int8_t _err2_ = uavcan_primitive_Empty_1_0_serialize_(
            &obj->reset_state, &buffer[offset_bits / 8U], &_size_bytes2_);
        if (_err2_ < 0)
        {
            return _err2_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes2_ * 8U;  // Advance by the size of the nested object.
    }
    else if (3U == obj->_tag_)  // prusa3d.nfc.request.SetParams.1.0 set_params
    {
        size_t _size_bytes3_ = 116UL;  // Nested object (max) size, in bytes.
        int8_t _err3_ = prusa3d_nfc_request_SetParams_1_0_serialize_(
            &obj->set_params, &buffer[offset_bits / 8U], &_size_bytes3_);
        if (_err3_ < 0)
        {
            return _err3_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes3_ * 8U;  // Advance by the size of the nested object.
    }
    else if (4U == obj->_tag_)  // prusa3d.nfc.request.ForgetTag.1.0 forget_tag
    {
        size_t _size_bytes4_ = 1UL;  // Nested object (max) size, in bytes.
        int8_t _err4_ = prusa3d_nfc_request_ForgetTag_1_0_serialize_(
            &obj->forget_tag, &buffer[offset_bits / 8U], &_size_bytes4_);
        if (_err4_ < 0)
        {
            return _err4_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes4_ * 8U;  // Advance by the size of the nested object.
    }
    else if (5U == obj->_tag_)  // prusa3d.nfc.request.EnumerateFields.1.0 enumerate_fields
    {
        size_t _size_bytes5_ = 2UL;  // Nested object (max) size, in bytes.
        int8_t _err5_ = prusa3d_nfc_request_EnumerateFields_1_0_serialize_(
            &obj->enumerate_fields, &buffer[offset_bits / 8U], &_size_bytes5_);
        if (_err5_ < 0)
        {
            return _err5_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes5_ * 8U;  // Advance by the size of the nested object.
    }
    else if (6U == obj->_tag_)  // prusa3d.nfc.request.RawWrite.1.0 raw_write
    {
        size_t _size_bytes6_ = 118UL;  // Nested object (max) size, in bytes.
        int8_t _err6_ = prusa3d_nfc_request_RawWrite_1_0_serialize_(
            &obj->raw_write, &buffer[offset_bits / 8U], &_size_bytes6_);
        if (_err6_ < 0)
        {
            return _err6_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes6_ * 8U;  // Advance by the size of the nested object.
    }
    else if (7U == obj->_tag_)  // prusa3d.nfc.request.RawRead.1.0 raw_read
    {
        size_t _size_bytes7_ = 5UL;  // Nested object (max) size, in bytes.
        int8_t _err7_ = prusa3d_nfc_request_RawRead_1_0_serialize_(
            &obj->raw_read, &buffer[offset_bits / 8U], &_size_bytes7_);
        if (_err7_ < 0)
        {
            return _err7_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes7_ * 8U;  // Advance by the size of the nested object.
    }
    else if (8U == obj->_tag_)  // prusa3d.nfc.request.InitializeTag.1.0 initialize_tag
    {
        size_t _size_bytes8_ = 9UL;  // Nested object (max) size, in bytes.
        int8_t _err8_ = prusa3d_nfc_request_InitializeTag_1_0_serialize_(
            &obj->initialize_tag, &buffer[offset_bits / 8U], &_size_bytes8_);
        if (_err8_ < 0)
        {
            return _err8_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes8_ * 8U;  // Advance by the size of the nested object.
    }
    else if (9U == obj->_tag_)  // prusa3d.nfc.request.UnlockTag.1.0 unlock_tag
    {
        size_t _size_bytes9_ = 5UL;  // Nested object (max) size, in bytes.
        int8_t _err9_ = prusa3d_nfc_request_UnlockTag_1_0_serialize_(
            &obj->unlock_tag, &buffer[offset_bits / 8U], &_size_bytes9_);
        if (_err9_ < 0)
        {
            return _err9_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes9_ * 8U;  // Advance by the size of the nested object.
    }
    else if (10U == obj->_tag_)  // uavcan.primitive.Empty.1.0 enable_radio
    {
        size_t _size_bytes10_ = 0UL;  // Nested object (max) size, in bytes.
        int8_t _err10_ = uavcan_primitive_Empty_1_0_serialize_(
            &obj->enable_radio, &buffer[offset_bits / 8U], &_size_bytes10_);
        if (_err10_ < 0)
        {
            return _err10_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes10_ * 8U;  // Advance by the size of the nested object.
    }
    else if (11U == obj->_tag_)  // uavcan.primitive.Empty.1.0 disable_radio
    {
        size_t _size_bytes11_ = 0UL;  // Nested object (max) size, in bytes.
        int8_t _err11_ = uavcan_primitive_Empty_1_0_serialize_(
            &obj->disable_radio, &buffer[offset_bits / 8U], &_size_bytes11_);
        if (_err11_ < 0)
        {
            return _err11_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes11_ * 8U;  // Advance by the size of the nested object.
    }
    else if (12U == obj->_tag_)  // prusa3d.nfc.request.SetConfig.1.0 set_config
    {
        size_t _size_bytes12_ = 10UL;  // Nested object (max) size, in bytes.
        int8_t _err12_ = prusa3d_nfc_request_SetConfig_1_0_serialize_(
            &obj->set_config, &buffer[offset_bits / 8U], &_size_bytes12_);
        if (_err12_ < 0)
        {
            return _err12_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes12_ * 8U;  // Advance by the size of the nested object.
    }
    else if (13U == obj->_tag_)  // prusa3d.nfc.request.GetTagUID.1.0 get_tag_uid
    {
        size_t _size_bytes13_ = 1UL;  // Nested object (max) size, in bytes.
        int8_t _err13_ = prusa3d_nfc_request_GetTagUID_1_0_serialize_(
            &obj->get_tag_uid, &buffer[offset_bits / 8U], &_size_bytes13_);
        if (_err13_ < 0)
        {
            return _err13_;
        }
        // It is assumed that we know the exact type of the serialized entity, hence we expect the size to match.
        offset_bits += _size_bytes13_ * 8U;  // Advance by the size of the nested object.
    }
    else
    {
        return -NUNAVUT_ERROR_REPRESENTATION_BAD_UNION_TAG;
    }
    if (offset_bits % 8U != 0U)  // Pad to 8 bits. TODO: Eliminate redundant padding checks.
    {
        const uint8_t _pad0_ = (uint8_t)(8U - offset_bits % 8U);
        const int8_t _err14_ = nunavutSetUxx(&buffer[0], capacity_bytes, offset_bits, 0U, _pad0_);  // Optimize?
        if (_err14_ < 0)
        {
            return _err14_;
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
inline int8_t prusa3d_nfc_request_RequestData_1_0_deserialize_(
    prusa3d_nfc_request_RequestData_1_0* const out_obj, const uint8_t* buffer, size_t* const inout_buffer_size_bytes)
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
    if (0U == out_obj->_tag_)  // prusa3d.nfc.request.ReadField.1.0 read_field
    {
        {
            size_t _size_bytes14_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err15_ = prusa3d_nfc_request_ReadField_1_0_deserialize_(
                &out_obj->read_field, &buffer[offset_bits / 8U], &_size_bytes14_);
            if (_err15_ < 0)
            {
                return _err15_;
            }
            offset_bits += _size_bytes14_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else if (1U == out_obj->_tag_)  // prusa3d.nfc.request.WriteField.1.0 write_field
    {
        {
            size_t _size_bytes15_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err16_ = prusa3d_nfc_request_WriteField_1_0_deserialize_(
                &out_obj->write_field, &buffer[offset_bits / 8U], &_size_bytes15_);
            if (_err16_ < 0)
            {
                return _err16_;
            }
            offset_bits += _size_bytes15_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else if (2U == out_obj->_tag_)  // uavcan.primitive.Empty.1.0 reset_state
    {
        {
            size_t _size_bytes16_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err17_ = uavcan_primitive_Empty_1_0_deserialize_(
                &out_obj->reset_state, &buffer[offset_bits / 8U], &_size_bytes16_);
            if (_err17_ < 0)
            {
                return _err17_;
            }
            offset_bits += _size_bytes16_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else if (3U == out_obj->_tag_)  // prusa3d.nfc.request.SetParams.1.0 set_params
    {
        {
            size_t _size_bytes17_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err18_ = prusa3d_nfc_request_SetParams_1_0_deserialize_(
                &out_obj->set_params, &buffer[offset_bits / 8U], &_size_bytes17_);
            if (_err18_ < 0)
            {
                return _err18_;
            }
            offset_bits += _size_bytes17_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else if (4U == out_obj->_tag_)  // prusa3d.nfc.request.ForgetTag.1.0 forget_tag
    {
        {
            size_t _size_bytes18_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err19_ = prusa3d_nfc_request_ForgetTag_1_0_deserialize_(
                &out_obj->forget_tag, &buffer[offset_bits / 8U], &_size_bytes18_);
            if (_err19_ < 0)
            {
                return _err19_;
            }
            offset_bits += _size_bytes18_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else if (5U == out_obj->_tag_)  // prusa3d.nfc.request.EnumerateFields.1.0 enumerate_fields
    {
        {
            size_t _size_bytes19_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err20_ = prusa3d_nfc_request_EnumerateFields_1_0_deserialize_(
                &out_obj->enumerate_fields, &buffer[offset_bits / 8U], &_size_bytes19_);
            if (_err20_ < 0)
            {
                return _err20_;
            }
            offset_bits += _size_bytes19_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else if (6U == out_obj->_tag_)  // prusa3d.nfc.request.RawWrite.1.0 raw_write
    {
        {
            size_t _size_bytes20_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err21_ = prusa3d_nfc_request_RawWrite_1_0_deserialize_(
                &out_obj->raw_write, &buffer[offset_bits / 8U], &_size_bytes20_);
            if (_err21_ < 0)
            {
                return _err21_;
            }
            offset_bits += _size_bytes20_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else if (7U == out_obj->_tag_)  // prusa3d.nfc.request.RawRead.1.0 raw_read
    {
        {
            size_t _size_bytes21_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err22_ = prusa3d_nfc_request_RawRead_1_0_deserialize_(
                &out_obj->raw_read, &buffer[offset_bits / 8U], &_size_bytes21_);
            if (_err22_ < 0)
            {
                return _err22_;
            }
            offset_bits += _size_bytes21_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else if (8U == out_obj->_tag_)  // prusa3d.nfc.request.InitializeTag.1.0 initialize_tag
    {
        {
            size_t _size_bytes22_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err23_ = prusa3d_nfc_request_InitializeTag_1_0_deserialize_(
                &out_obj->initialize_tag, &buffer[offset_bits / 8U], &_size_bytes22_);
            if (_err23_ < 0)
            {
                return _err23_;
            }
            offset_bits += _size_bytes22_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else if (9U == out_obj->_tag_)  // prusa3d.nfc.request.UnlockTag.1.0 unlock_tag
    {
        {
            size_t _size_bytes23_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err24_ = prusa3d_nfc_request_UnlockTag_1_0_deserialize_(
                &out_obj->unlock_tag, &buffer[offset_bits / 8U], &_size_bytes23_);
            if (_err24_ < 0)
            {
                return _err24_;
            }
            offset_bits += _size_bytes23_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else if (10U == out_obj->_tag_)  // uavcan.primitive.Empty.1.0 enable_radio
    {
        {
            size_t _size_bytes24_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err25_ = uavcan_primitive_Empty_1_0_deserialize_(
                &out_obj->enable_radio, &buffer[offset_bits / 8U], &_size_bytes24_);
            if (_err25_ < 0)
            {
                return _err25_;
            }
            offset_bits += _size_bytes24_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else if (11U == out_obj->_tag_)  // uavcan.primitive.Empty.1.0 disable_radio
    {
        {
            size_t _size_bytes25_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err26_ = uavcan_primitive_Empty_1_0_deserialize_(
                &out_obj->disable_radio, &buffer[offset_bits / 8U], &_size_bytes25_);
            if (_err26_ < 0)
            {
                return _err26_;
            }
            offset_bits += _size_bytes25_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else if (12U == out_obj->_tag_)  // prusa3d.nfc.request.SetConfig.1.0 set_config
    {
        {
            size_t _size_bytes26_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err27_ = prusa3d_nfc_request_SetConfig_1_0_deserialize_(
                &out_obj->set_config, &buffer[offset_bits / 8U], &_size_bytes26_);
            if (_err27_ < 0)
            {
                return _err27_;
            }
            offset_bits += _size_bytes26_ * 8U;  // Advance by the size of the nested serialized representation.
        }
    }
    else if (13U == out_obj->_tag_)  // prusa3d.nfc.request.GetTagUID.1.0 get_tag_uid
    {
        {
            size_t _size_bytes27_ = (size_t)(capacity_bytes - nunavutChooseMin((offset_bits / 8U), capacity_bytes));
            const int8_t _err28_ = prusa3d_nfc_request_GetTagUID_1_0_deserialize_(
                &out_obj->get_tag_uid, &buffer[offset_bits / 8U], &_size_bytes27_);
            if (_err28_ < 0)
            {
                return _err28_;
            }
            offset_bits += _size_bytes27_ * 8U;  // Advance by the size of the nested serialized representation.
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
inline void prusa3d_nfc_request_RequestData_1_0_initialize_(prusa3d_nfc_request_RequestData_1_0* const out_obj)
{
    if (out_obj != NULL)
    {
        size_t size_bytes = 0;
        const uint8_t buf = 0;
        const int8_t err = prusa3d_nfc_request_RequestData_1_0_deserialize_(out_obj, &buf, &size_bytes);

        (void) err;
    }
}

struct prusa3d_nfc_request_RequestData_1_0_Traits {
    using Type = prusa3d_nfc_request_RequestData_1_0;
    static constexpr auto initialize = prusa3d_nfc_request_RequestData_1_0_initialize_;
    static constexpr auto serialize = prusa3d_nfc_request_RequestData_1_0_serialize_;
    static constexpr auto deserialize = prusa3d_nfc_request_RequestData_1_0_deserialize_;
    static constexpr size_t serialization_buffer_size_bytes = prusa3d_nfc_request_RequestData_1_0_SERIALIZATION_BUFFER_SIZE_BYTES_;
    static constexpr size_t extent_bytes = prusa3d_nfc_request_RequestData_1_0_EXTENT_BYTES_;
    static constexpr const char *full_name_and_version = prusa3d_nfc_request_RequestData_1_0_FULL_NAME_AND_VERSION_;



    static constexpr bool has_fixed_port_id = false;


};
/// Mark option "read_field" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_request_RequestData_1_0_select_read_field_(prusa3d_nfc_request_RequestData_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 0;
    }
}

/// Check if option "read_field" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_request_RequestData_1_0_is_read_field_(const prusa3d_nfc_request_RequestData_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 0));
}

/// Mark option "write_field" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_request_RequestData_1_0_select_write_field_(prusa3d_nfc_request_RequestData_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 1;
    }
}

/// Check if option "write_field" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_request_RequestData_1_0_is_write_field_(const prusa3d_nfc_request_RequestData_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 1));
}

/// Mark option "reset_state" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_request_RequestData_1_0_select_reset_state_(prusa3d_nfc_request_RequestData_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 2;
    }
}

/// Check if option "reset_state" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_request_RequestData_1_0_is_reset_state_(const prusa3d_nfc_request_RequestData_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 2));
}

/// Mark option "set_params" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_request_RequestData_1_0_select_set_params_(prusa3d_nfc_request_RequestData_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 3;
    }
}

/// Check if option "set_params" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_request_RequestData_1_0_is_set_params_(const prusa3d_nfc_request_RequestData_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 3));
}

/// Mark option "forget_tag" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_request_RequestData_1_0_select_forget_tag_(prusa3d_nfc_request_RequestData_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 4;
    }
}

/// Check if option "forget_tag" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_request_RequestData_1_0_is_forget_tag_(const prusa3d_nfc_request_RequestData_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 4));
}

/// Mark option "enumerate_fields" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_request_RequestData_1_0_select_enumerate_fields_(prusa3d_nfc_request_RequestData_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 5;
    }
}

/// Check if option "enumerate_fields" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_request_RequestData_1_0_is_enumerate_fields_(const prusa3d_nfc_request_RequestData_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 5));
}

/// Mark option "raw_write" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_request_RequestData_1_0_select_raw_write_(prusa3d_nfc_request_RequestData_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 6;
    }
}

/// Check if option "raw_write" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_request_RequestData_1_0_is_raw_write_(const prusa3d_nfc_request_RequestData_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 6));
}

/// Mark option "raw_read" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_request_RequestData_1_0_select_raw_read_(prusa3d_nfc_request_RequestData_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 7;
    }
}

/// Check if option "raw_read" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_request_RequestData_1_0_is_raw_read_(const prusa3d_nfc_request_RequestData_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 7));
}

/// Mark option "initialize_tag" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_request_RequestData_1_0_select_initialize_tag_(prusa3d_nfc_request_RequestData_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 8;
    }
}

/// Check if option "initialize_tag" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_request_RequestData_1_0_is_initialize_tag_(const prusa3d_nfc_request_RequestData_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 8));
}

/// Mark option "unlock_tag" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_request_RequestData_1_0_select_unlock_tag_(prusa3d_nfc_request_RequestData_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 9;
    }
}

/// Check if option "unlock_tag" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_request_RequestData_1_0_is_unlock_tag_(const prusa3d_nfc_request_RequestData_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 9));
}

/// Mark option "enable_radio" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_request_RequestData_1_0_select_enable_radio_(prusa3d_nfc_request_RequestData_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 10;
    }
}

/// Check if option "enable_radio" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_request_RequestData_1_0_is_enable_radio_(const prusa3d_nfc_request_RequestData_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 10));
}

/// Mark option "disable_radio" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_request_RequestData_1_0_select_disable_radio_(prusa3d_nfc_request_RequestData_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 11;
    }
}

/// Check if option "disable_radio" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_request_RequestData_1_0_is_disable_radio_(const prusa3d_nfc_request_RequestData_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 11));
}

/// Mark option "set_config" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_request_RequestData_1_0_select_set_config_(prusa3d_nfc_request_RequestData_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 12;
    }
}

/// Check if option "set_config" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_request_RequestData_1_0_is_set_config_(const prusa3d_nfc_request_RequestData_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 12));
}

/// Mark option "get_tag_uid" active without initializing it. Does nothing if @param obj is NULL.
inline void prusa3d_nfc_request_RequestData_1_0_select_get_tag_uid_(prusa3d_nfc_request_RequestData_1_0* const obj)
{
    if (obj != NULL)
    {
        obj->_tag_ = 13;
    }
}

/// Check if option "get_tag_uid" is active. Returns false if @param obj is NULL.
inline bool prusa3d_nfc_request_RequestData_1_0_is_get_tag_uid_(const prusa3d_nfc_request_RequestData_1_0* const obj)
{
    return ((obj != NULL) && (obj->_tag_ == 13));
}

#ifdef __cplusplus
}
#endif
#endif // PRUSA3D_NFC_REQUEST_REQUEST_DATA_1_0_INCLUDED_

