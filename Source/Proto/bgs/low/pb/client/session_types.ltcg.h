#pragma once
namespace google {
namespace protobuf {
namespace internal {

template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::account::v1::GameAccountHandle>(const ::bgs::protocol::account::v1::GameAccountHandle& value);   // 0x0000000144B7ED50
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::account::v1::GameSessionLocation>(const ::bgs::protocol::account::v1::GameSessionLocation& value);
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::session::v1::GameSessionLocation>(const ::bgs::protocol::session::v1::GameSessionLocation& value);
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::account::v1::IgrId>(const ::bgs::protocol::account::v1::IgrId& value);   // 0x0000000144B7EC60
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::GameAccountHandle>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::GameAccountHandle* value);   // 0x0000000144B7F970
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::account::v1::GameAccountHandle>(int field_number_arg, const ::bgs::protocol::account::v1::GameAccountHandle& value, uint8* target);   // 0x0000000144B80FF0

}  // namespace internal
}  // namespace protobuf
}  // namespace google
