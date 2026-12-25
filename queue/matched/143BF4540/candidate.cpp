// iblis: std:c++17
// protobuf_AssignDesc_game_5fplayer_5fdied_2eproto, as protoc writes it in game_player_died.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "game_player_died.pb.h"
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
#include "game_player_died.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* PlayerDied_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  PlayerDied_reflection_ = NULL;
const ::google::protobuf::Descriptor* PlayerDied_PlayerDeathDetails_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  PlayerDied_PlayerDeathDetails_reflection_ = NULL;

}  // namespace


// 0x0000000143BF4540
void protobuf_AssignDesc_game_5fplayer_5fdied_2eproto() {
  protobuf_AddDesc_game_5fplayer_5fdied_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "game_player_died.proto");
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\game_player_died.pb.cc"
  GOOGLE_CHECK(file != NULL);
  PlayerDied_descriptor_ = file->message_type(0);
  static const int PlayerDied_offsets_[8] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(PlayerDied, user_data_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(PlayerDied, player_death_details_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(PlayerDied, stats_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(PlayerDied, inventory_state_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(PlayerDied, skill_state_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(PlayerDied, character_details_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(PlayerDied, game_context_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(PlayerDied, attacker_state_),
  };
  PlayerDied_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      PlayerDied_descriptor_,
      PlayerDied::default_instance_,
      PlayerDied_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(PlayerDied, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(PlayerDied, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(PlayerDied));
  PlayerDied_PlayerDeathDetails_descriptor_ = PlayerDied_descriptor_->nested_type(0);
  static const int PlayerDied_PlayerDeathDetails_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(PlayerDied_PlayerDeathDetails, total_gold_lost_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(PlayerDied_PlayerDeathDetails, experience_lost_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(PlayerDied_PlayerDeathDetails, permanent_),
  };
  PlayerDied_PlayerDeathDetails_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      PlayerDied_PlayerDeathDetails_descriptor_,
      PlayerDied_PlayerDeathDetails::default_instance_,
      PlayerDied_PlayerDeathDetails_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(PlayerDied_PlayerDeathDetails, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(PlayerDied_PlayerDeathDetails, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(PlayerDied_PlayerDeathDetails));
}

}
}
}
}
