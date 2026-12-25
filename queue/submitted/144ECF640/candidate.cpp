// iblis: std:c++17
// bgs::protocol::presence::v1::StateChangedNotification::MergeFrom, as protoc wrote it in presence_listener.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace presence { namespace v1 { class PresenceState; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::presence::v1::PresenceState>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::presence::v1::PresenceState>& other);   // 0x0000000144ED1280
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/presence_listener.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/presence_listener.ltcg.h"

// 0x0000000144ECF640
void bgs::protocol::presence::v1::StateChangedNotification::MergeFrom(const StateChangedNotification& from) {
#line 729 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_listener.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  state_.MergeFrom(from.state_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_subscriber_id()) {
      mutable_subscriber_id()->::bgs::protocol::account::v1::AccountId::MergeFrom(from.subscriber_id());
    }
    if (from.has_subscriber_program()) {
      set_subscriber_program(from.subscriber_program());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
