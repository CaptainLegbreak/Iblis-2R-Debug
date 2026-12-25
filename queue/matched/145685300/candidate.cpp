// iblis: std:c++17
// classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventStatus::MergeFrom, as protoc wrote it in limited_time_event_common.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace classic { namespace protocol { namespace common_client { namespace v1 { namespace limited_time_event { class LimitedTimeEventModifier; }}}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventModifier>::MergeFrom(const RepeatedPtrField< ::classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventModifier>& other);   // 0x0000000145688B90
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/limited_time_event_common.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "rpc_external/v1/limited_time_event_common.ltcg.h"

// 0x0000000145685300
void classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventStatus::MergeFrom(const LimitedTimeEventStatus& from) {
#line 1064 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\limited_time_event_common.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  modifier_.MergeFrom(from.modifier_);
  if (from._has_bits_[1 / 32] & (0xffu << (1 % 32))) {
    if (from.has_end_epoch()) {
      set_end_epoch(from.end_epoch());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
