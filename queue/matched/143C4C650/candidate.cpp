// iblis: std:c++17
// protobuf_AssignDesc_common_5fattacker_5fstate_2eproto, as protoc writes it in common_attacker_state.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "common_attacker_state.pb.h"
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
#include "common_attacker_state.ltcg.h"

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {

namespace {

const ::google::protobuf::Descriptor* UniqueBonusState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  UniqueBonusState_reflection_ = NULL;
const ::google::protobuf::Descriptor* AttackerState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AttackerState_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* AttackerState_AttackerType_descriptor_ = NULL;
const ::google::protobuf::EnumDescriptor* AttackerState_ChampionBonus_descriptor_ = NULL;

}  // namespace


// 0x0000000143C4C650
void protobuf_AssignDesc_common_5fattacker_5fstate_2eproto() {
  protobuf_AddDesc_common_5fattacker_5fstate_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "common_attacker_state.proto");
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_attacker_state.pb.cc"
  GOOGLE_CHECK(file != NULL);
  UniqueBonusState_descriptor_ = file->message_type(0);
  static const int UniqueBonusState_offsets_[13] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UniqueBonusState, aura_enchanted_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UniqueBonusState, cursed_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UniqueBonusState, cold_enchanted_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UniqueBonusState, extra_fast_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UniqueBonusState, fire_enchanted_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UniqueBonusState, lightning_enchanted_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UniqueBonusState, magic_resistant_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UniqueBonusState, mana_burn_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UniqueBonusState, multi_shot_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UniqueBonusState, spectral_hit_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UniqueBonusState, stone_skin_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UniqueBonusState, extra_strong_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UniqueBonusState, teleport_),
  };
  UniqueBonusState_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      UniqueBonusState_descriptor_,
      UniqueBonusState::default_instance_,
      UniqueBonusState_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UniqueBonusState, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(UniqueBonusState, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(UniqueBonusState));
  AttackerState_descriptor_ = file->message_type(1);
  static const int AttackerState_offsets_[8] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AttackerState, attacker_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AttackerState, attacker_name_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AttackerState, stats_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AttackerState, skill_state_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AttackerState, inventory_state_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AttackerState, attacker_type_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AttackerState, champion_bonus_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AttackerState, unique_bonuses_),
  };
  AttackerState_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      AttackerState_descriptor_,
      AttackerState::default_instance_,
      AttackerState_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AttackerState, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AttackerState, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(AttackerState));
  AttackerState_AttackerType_descriptor_ = AttackerState_descriptor_->enum_type(0);
  AttackerState_ChampionBonus_descriptor_ = AttackerState_descriptor_->enum_type(1);
}

}
}
}
}
