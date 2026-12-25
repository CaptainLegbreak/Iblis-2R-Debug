// iblis: std:c++17
// protobuf_AssignDesc_network_5fbgs_5flogin_5fattempt_2eproto, as protoc writes it in network_bgs_login_attempt.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "network_bgs_login_attempt.pb.h"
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
#include "network_bgs_login_attempt.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* BGSLoginAttempt_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BGSLoginAttempt_reflection_ = NULL;

}  // namespace


// 0x0000000143BDAB40
void protobuf_AssignDesc_network_5fbgs_5flogin_5fattempt_2eproto() {
  protobuf_AddDesc_network_5fbgs_5flogin_5fattempt_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "network_bgs_login_attempt.proto");
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\network_bgs_login_attempt.pb.cc"
  GOOGLE_CHECK(file != NULL);
  BGSLoginAttempt_descriptor_ = file->message_type(0);
  static const int BGSLoginAttempt_offsets_[4] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSLoginAttempt, attempt_duration_ms_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSLoginAttempt, time_since_last_attempt_ms_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSLoginAttempt, error_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSLoginAttempt, user_data_),
  };
  BGSLoginAttempt_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      BGSLoginAttempt_descriptor_,
      BGSLoginAttempt::default_instance_,
      BGSLoginAttempt_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSLoginAttempt, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSLoginAttempt, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(BGSLoginAttempt));
}

}
}
}
}
