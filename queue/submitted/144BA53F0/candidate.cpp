// iblis: std:c++17
// bgs::protocol::channel::v2::ChannelMembershipState::SerializeWithCachedSizesToArray, as protoc wrote it in channel_types.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
// The switches below are what link-time code generation did here, not part of the source.
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include "google/protobuf/generated_ltcg.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::channel::v2::ChannelDescription>(int field_number_arg, const ::bgs::protocol::channel::v2::ChannelDescription& value, uint8* target);   // 0x0000000144BB3890
template <>
uint8* WireFormatLite::WriteMessageNoVirtualToArray< ::bgs::protocol::channel::v2::ChannelInvitation>(int field_number_arg, const ::bgs::protocol::channel::v2::ChannelInvitation& value, uint8* target);   // 0x0000000144BB3970

}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144BA53F0
::google::protobuf::uint8* bgs::protocol::channel::v2::ChannelMembershipState::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:bgs.protocol.channel.v2.ChannelMembershipState)
  // repeated .bgs.protocol.channel.v2.ChannelDescription description = 1;
  for (int i = 0; i < this->description_size(); i++) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        1, this->description(i), target);
  }

  // repeated .bgs.protocol.channel.v2.ChannelInvitation invitation = 2;
  for (int i = 0; i < this->invitation_size(); i++) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        2, this->invitation(i), target);
  }

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:bgs.protocol.channel.v2.ChannelMembershipState)
  return target;
}
