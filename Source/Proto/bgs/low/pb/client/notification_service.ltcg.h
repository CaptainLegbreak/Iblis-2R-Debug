#pragma once
namespace google {
namespace protobuf {
namespace internal {

template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::notification::v1::Subscription>(const ::bgs::protocol::notification::v1::Subscription& value);
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::notification::v1::Target>(io::CodedInputStream* input_arg, ::bgs::protocol::notification::v1::Target* value);   // 0x0000000144DA2F10

}  // namespace internal
}  // namespace protobuf
}  // namespace google
