// iblis: std:c++17
// bgs::protocol::channel::v2::Channel::Clear, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace channel { namespace v2 { class Member; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::channel::v2::Member>::Clear();   // 0x0000000144BB4DE0
}  // namespace protobuf
}  // namespace google

namespace bgs { namespace protocol { namespace channel { namespace v2 { class ChannelInvitation; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::channel::v2::ChannelInvitation>::Clear();   // 0x0000000144BB4DC0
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
template <> void RepeatedPtrFieldBase:: Clear<ElementHandler>();   // 0x00000001448D9DE0
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144BA20F0
void bgs::protocol::channel::v2::Channel::Clear() {
  if (_has_bits_[0 / 32] & 143) {
    if (has_id()) {
      if (id_ != NULL) id_->::bgs::protocol::channel::v2::ChannelId::Clear();
    }
    if (has_type()) {
      if (type_ != NULL) type_->::bgs::protocol::channel::v2::UniqueChannelType::Clear();
    }
    if (has_name()) {
      if (name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        name_->clear();
      }
    }
    privacy_level_ = 1;
    if (has_role_set()) {
      if (role_set_ != NULL) role_set_->::bgs::protocol::channel::ChannelRoleSet::Clear();
    }
  }
  attribute_.Clear();
  member_.Clear();
  invitation_.Clear();
  clear_state_type();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
