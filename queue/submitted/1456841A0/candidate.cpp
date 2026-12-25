// iblis: std:c++17
// protobuf_AssignDesc_rpc_5fexternal_2fv1_2flimited_5ftime_5fevent_5fcommon_2eproto, as protoc writes it in limited_time_event_common.pb.cc.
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


// 0x00000001456841A0
void protobuf_AssignDesc_rpc_5fexternal_2fv1_2flimited_5ftime_5fevent_5fcommon_2eproto() {
  protobuf_AddDesc_rpc_5fexternal_2fv1_2flimited_5ftime_5fevent_5fcommon_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "rpc_external/v1/limited_time_event_common.proto");
#line 55 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\limited_time_event_common.pb.cc"
  GOOGLE_CHECK(file != NULL);
  LimitedTimeEventStatus_descriptor_ = file->message_type(0);
  static const int LimitedTimeEventStatus_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LimitedTimeEventStatus, modifier_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LimitedTimeEventStatus, end_epoch_),
  };
  LimitedTimeEventStatus_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      LimitedTimeEventStatus_descriptor_,
      LimitedTimeEventStatus::default_instance_,
      LimitedTimeEventStatus_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LimitedTimeEventStatus, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LimitedTimeEventStatus, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(LimitedTimeEventStatus));
  LimitedTimeEventModifier_descriptor_ = file->message_type(1);
  static const int LimitedTimeEventModifier_offsets_[4] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LimitedTimeEventModifier, modifier_),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(LimitedTimeEventModifier_default_oneof_instance_, value_integer_),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(LimitedTimeEventModifier_default_oneof_instance_, value_integer_param_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LimitedTimeEventModifier, value_),
  };
  LimitedTimeEventModifier_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      LimitedTimeEventModifier_descriptor_,
      LimitedTimeEventModifier::default_instance_,
      LimitedTimeEventModifier_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LimitedTimeEventModifier, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LimitedTimeEventModifier, _unknown_fields_),
      -1,
      LimitedTimeEventModifier_default_oneof_instance_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LimitedTimeEventModifier, _oneof_case_[0]),
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(LimitedTimeEventModifier));
  LimitedTimeEventIntegerParam_descriptor_ = file->message_type(2);
  static const int LimitedTimeEventIntegerParam_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LimitedTimeEventIntegerParam, value_integer_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LimitedTimeEventIntegerParam, value_param_),
  };
  LimitedTimeEventIntegerParam_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      LimitedTimeEventIntegerParam_descriptor_,
      LimitedTimeEventIntegerParam::default_instance_,
      LimitedTimeEventIntegerParam_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LimitedTimeEventIntegerParam, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LimitedTimeEventIntegerParam, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(LimitedTimeEventIntegerParam));
  LimitedTimeEventModifiers_descriptor_ = file->enum_type(0);
}

}
}
}
}
}
