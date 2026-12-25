// iblis: std:c++17
// classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventModifier::Clear, as protoc wrote it in limited_time_event_common.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/limited_time_event_common.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "rpc_external/v1/limited_time_event_common.ltcg.h"

// 0x0000000145686010
void classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventModifier::Clear() {
  modifier_ = 0;
  clear_value();   // 0x0000000145686670
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
