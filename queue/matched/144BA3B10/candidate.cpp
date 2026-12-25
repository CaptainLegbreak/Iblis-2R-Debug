// iblis: std:c++17
// bgs::protocol::channel::v2::ChannelDescription::Clear, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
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

// 0x0000000144BA3B10
void bgs::protocol::channel::v2::ChannelDescription::Clear() {
  if (_has_bits_[0 / 32] & 47) {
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
    member_count_ = 0u;
  }
  attribute_.Clear();
  clear_state_type();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
