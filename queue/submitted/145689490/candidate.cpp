// iblis: std:c++17
// classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventModifier::value_integer_param, as protoc writes it in limited_time_event_common.pb.cc.
#define IBLIS_KEPT_LimitedTimeEventModifier_value_integer_param
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "rpc_external/v1/limited_time_event_common.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "rpc_external/v1/limited_time_event_common.ltcg.h"

// 0x0000000145689490
const ::classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventIntegerParam& classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventModifier::value_integer_param() const {
  return has_value_integer_param() ? *value_.value_integer_param_
                      : ::classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventIntegerParam::default_instance();
}
