#pragma once
namespace google {
namespace protobuf {
namespace internal {

template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::v2::Attribute>(const ::bgs::protocol::v2::Attribute& value);   // 0x0000000144BB2BB0
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::channel::v2::ChannelId>(const ::bgs::protocol::channel::v2::ChannelId& value);   // 0x0000000144BB2C10
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::channel::v2::CreateMemberOptions>(const ::bgs::protocol::channel::v2::CreateMemberOptions& value);   // 0x0000000144BB2CD0
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::account::v1::GameAccountHandle>(const ::bgs::protocol::account::v1::GameAccountHandle& value);   // 0x0000000144B7ED50
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::channel::v2::UniqueChannelType>(const ::bgs::protocol::channel::v2::UniqueChannelType& value);   // 0x0000000144BB2DC0
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::v2::Attribute>(io::CodedInputStream* input_arg, ::bgs::protocol::v2::Attribute* value);   // 0x0000000144BB2DF0
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::channel::v2::ChannelId>(io::CodedInputStream* input_arg, ::bgs::protocol::channel::v2::ChannelId* value);   // 0x0000000144BB2F90
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::channel::v2::CreateMemberOptions>(io::CodedInputStream* input_arg, ::bgs::protocol::channel::v2::CreateMemberOptions* value);   // 0x0000000144BB32D0
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::GameAccountHandle>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::GameAccountHandle* value);   // 0x0000000144B7F970
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::channel::v2::UniqueChannelType>(io::CodedInputStream* input_arg, ::bgs::protocol::channel::v2::UniqueChannelType* value);   // 0x0000000144BB36E0
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::v2::Attribute>(int field_number_arg, const ::bgs::protocol::v2::Attribute& value, uint8* target);   // 0x0000000144BB3820
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::channel::v2::ChannelId>(int field_number_arg, const ::bgs::protocol::channel::v2::ChannelId& value, uint8* target);   // 0x0000000144BB3900
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::channel::v2::CreateMemberOptions>(int field_number_arg, const ::bgs::protocol::channel::v2::CreateMemberOptions& value, uint8* target);   // 0x0000000144BB3AC0
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::account::v1::GameAccountHandle>(int field_number_arg, const ::bgs::protocol::account::v1::GameAccountHandle& value, uint8* target);   // 0x0000000144B80FF0
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::channel::v2::UniqueChannelType>(int field_number_arg, const ::bgs::protocol::channel::v2::UniqueChannelType& value, uint8* target);   // 0x0000000144BB3CF0

}  // namespace internal
}  // namespace protobuf
}  // namespace google
