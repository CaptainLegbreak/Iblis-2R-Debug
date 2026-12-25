// iblis: std:c++17
// protobuf_ShutdownFile_rpc_5fexternal_2fv1_2flimited_5ftime_5fevent_5fcommon_2eproto, as protoc writes it in limited_time_event_common.pb.cc.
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

namespace classic {
namespace protocol {
namespace common_client {
namespace v1 {
namespace limited_time_event {

namespace {

const ::google::protobuf::Descriptor* LimitedTimeEventStatus_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LimitedTimeEventStatus_reflection_ = NULL;
const ::google::protobuf::Descriptor* LimitedTimeEventModifier_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LimitedTimeEventModifier_reflection_ = NULL;
struct LimitedTimeEventModifierOneofInstance {
  ::google::protobuf::int64 value_integer_;
  const ::classic::protocol::common_client::v1::limited_time_event::LimitedTimeEventIntegerParam* value_integer_param_;
}* LimitedTimeEventModifier_default_oneof_instance_ = NULL;
const ::google::protobuf::Descriptor* LimitedTimeEventIntegerParam_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LimitedTimeEventIntegerParam_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* LimitedTimeEventModifiers_descriptor_ = NULL;

}  // namespace


// 0x0000000145684670
void protobuf_ShutdownFile_rpc_5fexternal_2fv1_2flimited_5ftime_5fevent_5fcommon_2eproto() {
  delete LimitedTimeEventStatus::default_instance_;
  delete LimitedTimeEventStatus_reflection_;
  delete LimitedTimeEventModifier::default_instance_;
  delete LimitedTimeEventModifier_default_oneof_instance_;
  delete LimitedTimeEventModifier_reflection_;
  delete LimitedTimeEventIntegerParam::default_instance_;
  delete LimitedTimeEventIntegerParam_reflection_;
}

}
}
}
}
}
