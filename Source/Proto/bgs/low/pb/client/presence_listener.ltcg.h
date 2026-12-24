#pragma once
namespace google {
namespace protobuf {
namespace internal {

template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::account::v1::AccountId>(const ::bgs::protocol::account::v1::AccountId& value);   // 0x0000000144B7EBA0
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::presence::v1::PresenceState>(const ::bgs::protocol::presence::v1::PresenceState& value);   // 0x0000000144ED0E40
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::AccountId>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::AccountId* value);   // 0x0000000144B7F220
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::account::v1::AccountId>(int field_number_arg, const ::bgs::protocol::account::v1::AccountId& value, uint8* target);   // 0x0000000144B80C00

}  // namespace internal
}  // namespace protobuf
}  // namespace google
