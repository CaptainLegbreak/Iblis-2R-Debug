// iblis: std:c++17
// bgs::protocol::channel::v2::Channel::MergeFrom, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace channel { namespace v2 { class Member; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::channel::v2::Member>::MergeFrom(const RepeatedPtrField& other);   // 0x0000000144BB5520
}  // namespace protobuf
}  // namespace google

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
typedef GenericTypeHandler< ::bgs::protocol::v2::Attribute> ElementHandler;
template <> void RepeatedPtrFieldBase:: MergeFrom<ElementHandler>(const RepeatedPtrFieldBase& other);   // 0x00000001448E84F0
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144BA1DC0
void bgs::protocol::channel::v2::Channel::MergeFrom(const Channel& from) {
#line 5563 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  attribute_.MergeFrom(from.attribute_);
  member_.MergeFrom(from.member_);
  invitation_.MergeFrom(from.invitation_);
  switch (from.state_type_case()) {
    case kPublicChannelState: {
      mutable_public_channel_state()->::bgs::protocol::channel::v2::PublicChannelState::MergeFrom(from.public_channel_state());
      break;
    }
    case STATE_TYPE_NOT_SET: {
      break;
    }
  }
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_id()) {
      mutable_id()->::bgs::protocol::channel::v2::ChannelId::MergeFrom(from.id());
    }
    if (from.has_type()) {
      mutable_type()->::bgs::protocol::channel::v2::UniqueChannelType::MergeFrom(from.type());
    }
    if (from.has_name()) {
      set_name(from.name());
    }
    if (from.has_privacy_level()) {
      set_privacy_level(from.privacy_level());
    }
    if (from.has_role_set()) {
      mutable_role_set()->::bgs::protocol::channel::ChannelRoleSet::MergeFrom(from.role_set());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
