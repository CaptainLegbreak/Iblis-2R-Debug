// iblis: std:c++17
// bgs::protocol::notification::v2::client::SendNotificationOptions::Clear, as protoc wrote it in notification_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace v2 { class Attribute; }}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::v2::Attribute>::Clear();   // 0x0000000144AA3670
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/notification_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/notification_types.ltcg.h"

// 0x0000000144DAAE10
void bgs::protocol::notification::v2::client::SendNotificationOptions::Clear() {
  if (_has_bits_[0 / 32] & 7) {
    if (has_type()) {
      if (type_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        type_->clear();
      }
    }
    target_account_id_ = GOOGLE_ULONGLONG(0);
    if (has_filter()) {
      if (filter_ != NULL) filter_->::bgs::protocol::notification::v2::client::Filter::Clear();
    }
  }
  attribute_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
