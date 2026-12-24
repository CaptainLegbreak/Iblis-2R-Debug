#pragma once
namespace google {
namespace protobuf {
namespace internal {

template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::EmbedHTML>(const ::bgs::protocol::EmbedHTML& value);
template <>
int WireFormatLite::MessageSizeNoVirtual< ::bgs::protocol::EmbedImage>(const ::bgs::protocol::EmbedImage& value);

}  // namespace internal
}  // namespace protobuf
}  // namespace google
