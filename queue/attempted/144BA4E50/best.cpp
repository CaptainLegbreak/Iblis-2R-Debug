// iblis: std:c++17
// bgs::protocol::channel::v2::ChannelMembershipState::MergeFrom, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace channel { namespace v2 { class ChannelInvitation; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::channel::v2::ChannelInvitation>::MergeFrom(const RepeatedPtrField& other);   // 0x0000000144BB54F0
}  // namespace protobuf
}  // namespace google

#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

namespace google {
namespace protobuf {
namespace internal {
typedef GenericTypeHandler< ::bgs::protocol::channel::v2::ChannelDescription> ElementHandler;
template <> void RepeatedPtrFieldBase:: MergeFrom<ElementHandler>(const RepeatedPtrFieldBase& other);   // 0x0000000144BB2700
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144BA4E50
void bgs::protocol::channel::v2::ChannelMembershipState::MergeFrom(const ChannelMembershipState& from) {
#line 6386 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  description_.MergeFrom(from.description_);
  invitation_.MergeFrom(from.invitation_);
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
