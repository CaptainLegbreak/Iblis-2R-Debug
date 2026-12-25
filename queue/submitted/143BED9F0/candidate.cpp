// iblis: std:c++17
// protobuf_AssignDesc_game_5fquest_5fupdate_2eproto, as protoc writes it in game_quest_update.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "game_quest_update.pb.h"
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
#include "game_quest_update.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* QuestUpdate_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  QuestUpdate_reflection_ = NULL;
const ::google::protobuf::Descriptor* QuestUpdate_QuestProgressDetails_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  QuestUpdate_QuestProgressDetails_reflection_ = NULL;

}  // namespace


// 0x0000000143BED9F0
void protobuf_AssignDesc_game_5fquest_5fupdate_2eproto() {
  protobuf_AddDesc_game_5fquest_5fupdate_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "game_quest_update.proto");
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_quest_update.pb.cc"
  GOOGLE_CHECK(file != NULL);
  QuestUpdate_descriptor_ = file->message_type(0);
  static const int QuestUpdate_offsets_[7] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(QuestUpdate, user_data_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(QuestUpdate, quest_progress_details_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(QuestUpdate, stats_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(QuestUpdate, inventory_state_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(QuestUpdate, skill_state_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(QuestUpdate, character_details_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(QuestUpdate, game_context_),
  };
  QuestUpdate_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      QuestUpdate_descriptor_,
      QuestUpdate::default_instance_,
      QuestUpdate_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(QuestUpdate, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(QuestUpdate, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(QuestUpdate));
  QuestUpdate_QuestProgressDetails_descriptor_ = QuestUpdate_descriptor_->nested_type(0);
  static const int QuestUpdate_QuestProgressDetails_offsets_[6] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(QuestUpdate_QuestProgressDetails, quest_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(QuestUpdate_QuestProgressDetails, quest_title_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(QuestUpdate_QuestProgressDetails, quest_step_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(QuestUpdate_QuestProgressDetails, quest_step_description_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(QuestUpdate_QuestProgressDetails, quest_duration_ms_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(QuestUpdate_QuestProgressDetails, complete_),
  };
  QuestUpdate_QuestProgressDetails_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      QuestUpdate_QuestProgressDetails_descriptor_,
      QuestUpdate_QuestProgressDetails::default_instance_,
      QuestUpdate_QuestProgressDetails_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(QuestUpdate_QuestProgressDetails, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(QuestUpdate_QuestProgressDetails, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(QuestUpdate_QuestProgressDetails));
}

}
}
}
}
