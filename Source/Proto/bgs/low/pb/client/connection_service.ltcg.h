#pragma once
namespace google {
namespace protobuf {
namespace internal {

template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::connection::v1::BoundService>(const ::bgs::protocol::connection::v1::BoundService& value);   // 0x0000000144E4CCB0
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::ContentHandle>(const ::bgs::protocol::ContentHandle& value);   // 0x0000000144CB7720
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::ProcessId>(const ::bgs::protocol::ProcessId& value);   // 0x0000000144BB2D60
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::ContentHandle>(io::CodedInputStream* input_arg, ::bgs::protocol::ContentHandle* value);   // 0x0000000144CB7750
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::ProcessId>(io::CodedInputStream* input_arg, ::bgs::protocol::ProcessId* value);   // 0x0000000144BB3540
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::SemanticVersion>(io::CodedInputStream* input_arg, ::bgs::protocol::SemanticVersion* value);   // 0x0000000144E4D180
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::connection::v1::BoundService>(int field_number_arg, const ::bgs::protocol::connection::v1::BoundService& value, uint8* target);   // 0x0000000144E4D370
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::ContentHandle>(int field_number_arg, const ::bgs::protocol::ContentHandle& value, uint8* target);   // 0x0000000144CB7820
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::ProcessId>(int field_number_arg, const ::bgs::protocol::ProcessId& value, uint8* target);   // 0x0000000144BB3C10
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::SemanticVersion>(int field_number_arg, const ::bgs::protocol::SemanticVersion& value, uint8* target);   // 0x0000000144E4D290

}  // namespace internal
}  // namespace protobuf
}  // namespace google
