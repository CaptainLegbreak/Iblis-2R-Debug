// iblis: std:c++17
// bgs::protocol::channel::v2::CreateChannelServerOptions::Clear, as protoc wrote it in channel_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace v2 { class Attribute; }}}
namespace bgs { namespace protocol { namespace channel { namespace v2 { class CreateMemberOptions; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::v2::Attribute>::Clear();   // 0x0000000144AA3670
template <> void RepeatedPtrField< ::bgs::protocol::channel::v2::CreateMemberOptions>::Clear();   // 0x0000000144EED9A0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/server/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/server/v2/channel_types.ltcg.h"

// 0x0000000144EE6C30
void bgs::protocol::channel::v2::CreateChannelServerOptions::Clear() {
  if (_has_bits_[0 / 32] & 39) {
    if (has_type()) {
      if (type_ != NULL) type_->::bgs::protocol::channel::v2::UniqueChannelType::Clear();
    }
    if (has_name()) {
      if (name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        name_->clear();
      }
    }
    privacy_level_ = 1;
    if (has_collection_id()) {
      if (collection_id_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        collection_id_->clear();
      }
    }
  }
  attribute_.Clear();
  member_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
