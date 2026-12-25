// iblis: std:c++17
// protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5ftypes_2eproto, as protoc writes it in authentication_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/authentication_types.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/authentication_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace authentication {
namespace v2 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* LogonOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogonOptions_reflection_ = NULL;
struct LogonOptionsOneofInstance {
  const ::google::protobuf::string* email_;
  const ::google::protobuf::string* phone_number_;
}* LogonOptions_default_oneof_instance_ = NULL;
const ::google::protobuf::Descriptor* LogonRecord_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogonRecord_reflection_ = NULL;
const ::google::protobuf::Descriptor* LogonQueueState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogonQueueState_reflection_ = NULL;

}  // namespace


// 0x0000000144E68C80
void protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5ftypes_2eproto() {
  protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5ftypes_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "bgs/low/pb/client/api/client/v2/authentication_types.proto");
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\authentication_types.pb.cc"
  GOOGLE_CHECK(file != NULL);
  LogonOptions_descriptor_ = file->message_type(0);
  static const int LogonOptions_offsets_[7] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonOptions, auth_token_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonOptions, user_agent_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonOptions, device_id_),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(LogonOptions_default_oneof_instance_, email_),
    PROTO2_GENERATED_DEFAULT_ONEOF_FIELD_OFFSET(LogonOptions_default_oneof_instance_, phone_number_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonOptions, auth_platform_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonOptions, additional_id_),
  };
  LogonOptions_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      LogonOptions_descriptor_,
      LogonOptions::default_instance_,
      LogonOptions_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonOptions, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonOptions, _unknown_fields_),
      -1,
      LogonOptions_default_oneof_instance_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonOptions, _oneof_case_[0]),
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(LogonOptions));
  LogonRecord_descriptor_ = file->message_type(1);
  static const int LogonRecord_offsets_[6] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonRecord, account_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonRecord, game_account_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonRecord, battle_tag_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonRecord, geoip_country_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonRecord, session_key_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonRecord, employee_only_mode_),
  };
  LogonRecord_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      LogonRecord_descriptor_,
      LogonRecord::default_instance_,
      LogonRecord_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonRecord, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonRecord, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(LogonRecord));
  LogonQueueState_descriptor_ = file->message_type(2);
  static const int LogonQueueState_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonQueueState, position_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonQueueState, estimated_queue_exit_time_s_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonQueueState, exit_time_deviation_s_),
  };
  LogonQueueState_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      LogonQueueState_descriptor_,
      LogonQueueState::default_instance_,
      LogonQueueState_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonQueueState, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonQueueState, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(LogonQueueState));
}

}
}
}
}
}
