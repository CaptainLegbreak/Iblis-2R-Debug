// iblis: std:c++17
// protobuf_AssignDesc_game_5fact_5fupdated_2eproto, as protoc writes it in game_act_updated.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "game_act_updated.pb.h"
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
#include "game_act_updated.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* ActUpdated_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ActUpdated_reflection_ = NULL;
const ::google::protobuf::Descriptor* ActUpdated_ActSessionDetails_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ActUpdated_ActSessionDetails_reflection_ = NULL;

}  // namespace


// 0x0000000143BE2310
void protobuf_AssignDesc_game_5fact_5fupdated_2eproto() {
  protobuf_AddDesc_game_5fact_5fupdated_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "game_act_updated.proto");
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_act_updated.pb.cc"
  GOOGLE_CHECK(file != NULL);
  ActUpdated_descriptor_ = file->message_type(0);
  static const int ActUpdated_offsets_[7] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ActUpdated, user_data_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ActUpdated, act_session_details_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ActUpdated, stats_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ActUpdated, inventory_state_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ActUpdated, skill_state_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ActUpdated, character_details_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ActUpdated, game_context_),
  };
  ActUpdated_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      ActUpdated_descriptor_,
      ActUpdated::default_instance_,
      ActUpdated_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ActUpdated, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ActUpdated, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(ActUpdated));
  ActUpdated_ActSessionDetails_descriptor_ = ActUpdated_descriptor_->nested_type(0);
  static const int ActUpdated_ActSessionDetails_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ActUpdated_ActSessionDetails, session_duration_ms_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ActUpdated_ActSessionDetails, completed_),
  };
  ActUpdated_ActSessionDetails_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      ActUpdated_ActSessionDetails_descriptor_,
      ActUpdated_ActSessionDetails::default_instance_,
      ActUpdated_ActSessionDetails_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ActUpdated_ActSessionDetails, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(ActUpdated_ActSessionDetails, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(ActUpdated_ActSessionDetails));
}

}
}
}
}
