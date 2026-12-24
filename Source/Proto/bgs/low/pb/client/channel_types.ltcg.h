#pragma once
namespace google {
namespace protobuf {
namespace internal {

template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::account::v1::AccountId>(const ::bgs::protocol::account::v1::AccountId& value);   // 0x0000000144B7EBA0
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::Attribute>(const ::bgs::protocol::Attribute& value);   // 0x0000000144BBEF80
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::EntityId>(const ::bgs::protocol::EntityId& value);   // 0x0000000144B7ECC0
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::account::v1::GameAccountHandle>(const ::bgs::protocol::account::v1::GameAccountHandle& value);   // 0x0000000144B7ED50
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::ProcessId>(const ::bgs::protocol::ProcessId& value);   // 0x0000000144BB2D60
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::AccountId>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::AccountId* value);   // 0x0000000144B7F220
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::Attribute>(io::CodedInputStream* input_arg, ::bgs::protocol::Attribute* value);   // 0x0000000144BBEFE0
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::EntityId>(io::CodedInputStream* input_arg, ::bgs::protocol::EntityId* value);   // 0x0000000144B7F700
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::GameAccountHandle>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::GameAccountHandle* value);   // 0x0000000144B7F970
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::ProcessId>(io::CodedInputStream* input_arg, ::bgs::protocol::ProcessId* value);   // 0x0000000144BB3540
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::account::v1::AccountId>(int field_number_arg, const ::bgs::protocol::account::v1::AccountId& value, uint8* target);   // 0x0000000144B80C00
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::Attribute>(int field_number_arg, const ::bgs::protocol::Attribute& value, uint8* target);   // 0x0000000144BBF1E0
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::EntityId>(int field_number_arg, const ::bgs::protocol::EntityId& value, uint8* target);   // 0x0000000144B80EA0
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::account::v1::GameAccountHandle>(int field_number_arg, const ::bgs::protocol::account::v1::GameAccountHandle& value, uint8* target);   // 0x0000000144B80FF0
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::ProcessId>(int field_number_arg, const ::bgs::protocol::ProcessId& value, uint8* target);   // 0x0000000144BB3C10

}  // namespace internal
}  // namespace protobuf
}  // namespace google
