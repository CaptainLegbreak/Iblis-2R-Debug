// iblis: std:c++17
// protobuf_AssignDesc_network_5fbgs_5futil_5fquery_5fattempt_2eproto, as protoc writes it in network_bgs_util_query_attempt.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "network_bgs_util_query_attempt.pb.h"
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
#include "network_bgs_util_query_attempt.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* BGSUtilQueryAttempt_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  BGSUtilQueryAttempt_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* BGSUtilError_descriptor_ = NULL;

}  // namespace


// 0x0000000143BDC870
void protobuf_AssignDesc_network_5fbgs_5futil_5fquery_5fattempt_2eproto() {
  protobuf_AddDesc_network_5fbgs_5futil_5fquery_5fattempt_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "network_bgs_util_query_attempt.proto");
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\network_bgs_util_query_attempt.pb.cc"
  GOOGLE_CHECK(file != NULL);
  BGSUtilQueryAttempt_descriptor_ = file->message_type(0);
  static const int BGSUtilQueryAttempt_offsets_[5] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSUtilQueryAttempt, user_data_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSUtilQueryAttempt, attempt_duration_ms_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSUtilQueryAttempt, time_since_last_attempt_ms_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSUtilQueryAttempt, error_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSUtilQueryAttempt, bgs_error_),
  };
  BGSUtilQueryAttempt_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      BGSUtilQueryAttempt_descriptor_,
      BGSUtilQueryAttempt::default_instance_,
      BGSUtilQueryAttempt_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSUtilQueryAttempt, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(BGSUtilQueryAttempt, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(BGSUtilQueryAttempt));
  BGSUtilError_descriptor_ = file->enum_type(0);
}

}
}
}
}
