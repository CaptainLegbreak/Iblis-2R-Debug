// iblis: std:c++17
// protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5flistener_2eproto, as protoc writes it in authentication_listener.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/authentication_listener.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/authentication_listener.ltcg.h"

namespace bgs {
namespace protocol {
namespace authentication {
namespace v2 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* LogonCompleteNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogonCompleteNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* LogonQueueUpdateNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogonQueueUpdateNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* ExternalChallengeNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ExternalChallengeNotification_reflection_ = NULL;

}  // namespace


// 0x0000000144E81ED0
void protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5flistener_2eproto() {
  protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5flistener_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "bgs/low/pb/client/api/client/v2/authentication_listener.proto");
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\authentication_listener.pb.cc"
  GOOGLE_CHECK(file != NULL);
  LogonCompleteNotification_descriptor_ = file->message_type(0);
  static const int LogonCompleteNotification_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonCompleteNotification, error_code_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonCompleteNotification, record_),
  };
  LogonCompleteNotification_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      LogonCompleteNotification_descriptor_,
      LogonCompleteNotification::default_instance_,
      LogonCompleteNotification_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonCompleteNotification, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonCompleteNotification, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(LogonCompleteNotification));
  LogonQueueUpdateNotification_descriptor_ = file->message_type(1);
  static const int LogonQueueUpdateNotification_offsets_[1] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonQueueUpdateNotification, state_),
  };
  LogonQueueUpdateNotification_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      LogonQueueUpdateNotification_descriptor_,
      LogonQueueUpdateNotification::default_instance_,
      LogonQueueUpdateNotification_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonQueueUpdateNotification, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(LogonQueueUpdateNotification, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(LogonQueueUpdateNotification));
  ExternalChallengeNotification_descriptor_ = file->message_type(2);
  static const int ExternalChallengeNotification_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ExternalChallengeNotification, request_token_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ExternalChallengeNotification, payload_type_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ExternalChallengeNotification, payload_),
  };
  ExternalChallengeNotification_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      ExternalChallengeNotification_descriptor_,
      ExternalChallengeNotification::default_instance_,
      ExternalChallengeNotification_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ExternalChallengeNotification, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ExternalChallengeNotification, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(ExternalChallengeNotification));
}

}
}
}
}
}
