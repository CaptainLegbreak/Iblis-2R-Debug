#pragma once
namespace google {
namespace protobuf {
namespace internal {

template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::Attribute>(const ::bgs::protocol::Attribute& value);   // 0x0000000144BBEF80
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::EntityId>(const ::bgs::protocol::EntityId& value);   // 0x0000000144B7ECC0
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::Attribute>(io::CodedInputStream* input_arg, ::bgs::protocol::Attribute* value);   // 0x0000000144BBEFE0
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::EntityId>(io::CodedInputStream* input_arg, ::bgs::protocol::EntityId* value);   // 0x0000000144B7F700
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::Attribute>(int field_number_arg, const ::bgs::protocol::Attribute& value, uint8* target);   // 0x0000000144BBF1E0
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::EntityId>(int field_number_arg, const ::bgs::protocol::EntityId& value, uint8* target);   // 0x0000000144B80EA0

}  // namespace internal
}  // namespace protobuf
}  // namespace google
