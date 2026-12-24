#pragma once
namespace google {
namespace protobuf {
namespace internal {

template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::v2::Attribute>(const ::bgs::protocol::v2::Attribute& value);   // 0x0000000144BB2BB0
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::friends::v2::client::UserDescription>(const ::bgs::protocol::friends::v2::client::UserDescription& value);
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::v2::Attribute>(io::CodedInputStream* input_arg, ::bgs::protocol::v2::Attribute* value);   // 0x0000000144BB2DF0
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::v2::Attribute>(int field_number_arg, const ::bgs::protocol::v2::Attribute& value, uint8* target);   // 0x0000000144BB3820

}  // namespace internal
}  // namespace protobuf
}  // namespace google
