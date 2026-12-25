// iblis: std:c++17
// classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventModifier::clear_value, as protoc wrote it in limited_time_event_common.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/limited_time_event_common.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "rpc_external/v1/limited_time_event_common.ltcg.h"

// 0x0000000145686670
void classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventModifier::clear_value() {
  switch(value_case()) {
    case kValueInteger: {
      // No need to clear
      break;
    }
    case kValueIntegerParam: {
      delete value_.value_integer_param_;
      break;
    }
    case VALUE_NOT_SET: {
      break;
    }
  }
  _oneof_case_[0] = VALUE_NOT_SET;
}
