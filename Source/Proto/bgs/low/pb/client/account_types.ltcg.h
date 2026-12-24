#pragma once
namespace google {
namespace protobuf {
namespace internal {

template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::account::v1::AccountId>(const ::bgs::protocol::account::v1::AccountId& value);   // 0x0000000144B7EBA0
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::account::v1::AccountLicense>(const ::bgs::protocol::account::v1::AccountLicense& value);   // 0x0000000144B7EC00
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::account::v1::CAIS>(const ::bgs::protocol::account::v1::CAIS& value);   // 0x0000000144B7EC90
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::EntityId>(const ::bgs::protocol::EntityId& value);   // 0x0000000144B7ECC0
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::account::v1::GameAccountHandle>(const ::bgs::protocol::account::v1::GameAccountHandle& value);   // 0x0000000144B7ED50
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::account::v1::GameSessionLocation>(const ::bgs::protocol::account::v1::GameSessionLocation& value);
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::account::v1::IgrId>(const ::bgs::protocol::account::v1::IgrId& value);   // 0x0000000144B7EC60
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::AccountFieldOptions>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::AccountFieldOptions* value);   // 0x0000000144B7F080
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::AccountFieldTags>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::AccountFieldTags* value);   // 0x0000000144B7F150
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::AccountId>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::AccountId* value);   // 0x0000000144B7F220
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::AccountLicense>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::AccountLicense* value);   // 0x0000000144B7F3C0
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::AccountState>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::AccountState* value);   // 0x0000000144B7F560
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::EntityId>(io::CodedInputStream* input_arg, ::bgs::protocol::EntityId* value);   // 0x0000000144B7F700
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::GameAccountFieldOptions>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::GameAccountFieldOptions* value);   // 0x0000000144B7F7D0
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::GameAccountFieldTags>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::GameAccountFieldTags* value);   // 0x0000000144B7F8A0
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::GameAccountHandle>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::GameAccountHandle* value);   // 0x0000000144B7F970
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::GameAccountList>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::GameAccountList* value);   // 0x0000000144B7FA40
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v1::GameAccountState>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v1::GameAccountState* value);   // 0x0000000144B7FB10
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::account::v1::AccountId>(int field_number_arg, const ::bgs::protocol::account::v1::AccountId& value, uint8* target);   // 0x0000000144B80C00
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::account::v1::AccountLicense>(int field_number_arg, const ::bgs::protocol::account::v1::AccountLicense& value, uint8* target);   // 0x0000000144B80CE0
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::account::v1::CAIS>(int field_number_arg, const ::bgs::protocol::account::v1::CAIS& value, uint8* target);   // 0x0000000144B80E30
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::EntityId>(int field_number_arg, const ::bgs::protocol::EntityId& value, uint8* target);   // 0x0000000144B80EA0
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::account::v1::GameAccountFieldOptions>(int field_number_arg, const ::bgs::protocol::account::v1::GameAccountFieldOptions& value, uint8* target);   // 0x0000000144B80F10
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::account::v1::GameAccountFieldTags>(int field_number_arg, const ::bgs::protocol::account::v1::GameAccountFieldTags& value, uint8* target);   // 0x0000000144B80F80
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::account::v1::GameAccountHandle>(int field_number_arg, const ::bgs::protocol::account::v1::GameAccountHandle& value, uint8* target);   // 0x0000000144B80FF0
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::account::v1::RestrictionStatus>(int field_number_arg, const ::bgs::protocol::account::v1::RestrictionStatus& value, uint8* target);   // 0x0000000144B80B90

}  // namespace internal
}  // namespace protobuf
}  // namespace google
