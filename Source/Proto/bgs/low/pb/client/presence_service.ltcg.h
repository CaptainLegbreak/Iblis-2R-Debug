#pragma once
namespace google {
namespace protobuf {
namespace internal {

template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::EntityId>(const ::bgs::protocol::EntityId& value);   // 0x0000000144B7ECC0
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::presence::v1::Field>(const ::bgs::protocol::presence::v1::Field& value);   // 0x0000000144BC74C0
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::presence::v1::FieldKey>(const ::bgs::protocol::presence::v1::FieldKey& value);   // 0x0000000144BC74F0
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::presence::v1::FieldOperation>(const ::bgs::protocol::presence::v1::FieldOperation& value);   // 0x0000000144BC7520
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::EntityId>(io::CodedInputStream* input_arg, ::bgs::protocol::EntityId* value);   // 0x0000000144B7F700
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::presence::v1::Field>(io::CodedInputStream* input_arg, ::bgs::protocol::presence::v1::Field* value);   // 0x0000000144BC7550
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::presence::v1::FieldKey>(io::CodedInputStream* input_arg, ::bgs::protocol::presence::v1::FieldKey* value);   // 0x0000000144BC7620
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::presence::v1::FieldOperation>(io::CodedInputStream* input_arg, ::bgs::protocol::presence::v1::FieldOperation* value);   // 0x0000000144BC76F0
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::presence::v1::SubscribeResult>(io::CodedInputStream* input_arg, ::bgs::protocol::presence::v1::SubscribeResult* value);   // 0x0000000144CE0DC0
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::EntityId>(int field_number_arg, const ::bgs::protocol::EntityId& value, uint8* target);   // 0x0000000144B80EA0
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::presence::v1::Field>(int field_number_arg, const ::bgs::protocol::presence::v1::Field& value, uint8* target);   // 0x0000000144BC77C0
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::presence::v1::FieldKey>(int field_number_arg, const ::bgs::protocol::presence::v1::FieldKey& value, uint8* target);   // 0x0000000144BC7830

}  // namespace internal
}  // namespace protobuf
}  // namespace google
