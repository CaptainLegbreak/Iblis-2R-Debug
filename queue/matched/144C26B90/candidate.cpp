// iblis: std:c++17
// bgs::protocol::channel::v2::MemberRoleChangedNotification::Clear, as protoc wrote it in channel_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

namespace google {
namespace protobuf {
namespace internal {
typedef GenericTypeHandler< ::bgs::protocol::channel::v2::RoleAssignment> ElementHandler;
template <> void RepeatedPtrFieldBase:: Clear<ElementHandler>();   // 0x0000000144C395F0
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144C26B90
void bgs::protocol::channel::v2::MemberRoleChangedNotification::Clear() {
  if (_has_bits_[0 / 32] & 7) {
    if (has_agent_id()) {
      if (agent_id_ != NULL) agent_id_->::bgs::protocol::account::v1::GameAccountHandle::Clear();
    }
    if (has_subscriber_id()) {
      if (subscriber_id_ != NULL) subscriber_id_->::bgs::protocol::account::v1::GameAccountHandle::Clear();
    }
    if (has_channel_id()) {
      if (channel_id_ != NULL) channel_id_->::bgs::protocol::channel::v2::ChannelId::Clear();
    }
  }
  assignment_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
