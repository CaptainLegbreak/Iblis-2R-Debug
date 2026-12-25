// iblis: std:c++17
// bgs::protocol::channel::v2::ChannelMembershipState::Clear, as protoc wrote it in channel_types.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace channel { namespace v2 { class ChannelDescription; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::channel::v2::ChannelDescription>::Clear();   // 0x0000000144BB4DA0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
// kept out of line by link-time code generation
namespace bgs { namespace protocol { namespace channel { namespace v2 { class ChannelInvitation; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::channel::v2::ChannelInvitation>::Clear();   // 0x0000000144BB4DC0
}  // namespace protobuf
}  // namespace google

#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BA4FA0
void bgs::protocol::channel::v2::ChannelMembershipState::Clear() {
  description_.Clear();
  invitation_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
