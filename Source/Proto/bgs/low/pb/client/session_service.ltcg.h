#pragma once
namespace google {
namespace protobuf {
namespace internal {

template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::account::v1::GameAccountHandle>(const ::bgs::protocol::account::v1::GameAccountHandle& value);   // 0x0000000144B7ED50
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::account::v1::Identity>(const ::bgs::protocol::account::v1::Identity& value);   // 0x0000000144BF4250
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::GameAccountHandle>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::GameAccountHandle* value);   // 0x0000000144B7F970
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::Identity>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::Identity* value);   // 0x0000000144BF43E0
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::session::v1::SessionState>(io::CodedInputStream* input_arg, ::bgs::protocol::session::v1::SessionState* value);   // 0x0000000144BF4650
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::account::v1::GameAccountHandle>(int field_number_arg, const ::bgs::protocol::account::v1::GameAccountHandle& value, uint8* target);   // 0x0000000144B80FF0
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::account::v1::Identity>(int field_number_arg, const ::bgs::protocol::account::v1::Identity& value, uint8* target);   // 0x0000000144BF4790
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::session::v1::SessionOptions>(int field_number_arg, const ::bgs::protocol::session::v1::SessionOptions& value, uint8* target);   // 0x0000000144BB3A50

}  // namespace internal
}  // namespace protobuf
}  // namespace google
