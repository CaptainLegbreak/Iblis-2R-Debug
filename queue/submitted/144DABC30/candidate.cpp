// iblis: std:c++17
// bgs::protocol::notification::v2::client::Notification::MergeFrom, as protoc wrote it in notification_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace v2 { class Attribute; }}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::v2::Attribute>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::v2::Attribute>& other);   // 0x0000000144BB5490
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/notification_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/notification_types.ltcg.h"

// 0x0000000144DABC30
void bgs::protocol::notification::v2::client::Notification::MergeFrom(const Notification& from) {
#line 1443 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\notification_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  attribute_.MergeFrom(from.attribute_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_type()) {
      set_type(from.type());
    }
    if (from.has_sender()) {
      mutable_sender()->::bgs::protocol::notification::v2::client::UserDescription::MergeFrom(from.sender());
    }
    if (from.has_target()) {
      mutable_target()->::bgs::protocol::notification::v2::client::UserDescription::MergeFrom(from.target());
    }
    if (from.has_creation_time_ms()) {
      set_creation_time_ms(from.creation_time_ms());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
