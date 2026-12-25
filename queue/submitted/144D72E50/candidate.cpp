// iblis: std:c++17
// bgs::protocol::channel::ChannelRoleSet::Clear, as protoc wrote it in channel_role_set.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace channel { class ChannelRole; }}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::channel::ChannelRole>::Clear();   // 0x0000000144D753D0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_role_set.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/channel_role_set.ltcg.h"

// 0x0000000144D72E50
void bgs::protocol::channel::ChannelRoleSet::Clear() {
  if (has_name()) {
    if (name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
      name_->clear();
    }
  }
  role_.Clear();
  default_role_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
