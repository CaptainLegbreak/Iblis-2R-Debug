// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::QuestRewardUpdate_QuestRewardDetails::MergePartialFromCodedStream, as protoc wrote it in game_quest_reward_update.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_quest_reward_update.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "game_quest_reward_update.ltcg.h"

// 0x0000000145832B40
bool Blizzard::Telemetry::Fenway::Client::QuestRewardUpdate_QuestRewardDetails::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.Fenway.Client.QuestRewardUpdate.QuestRewardDetails)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional uint32 quest_id = 1;
      case 1: {
        if (tag == 8) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &quest_id_)));
          set_has_quest_id();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_quest_name;
        break;
      }

      // optional string quest_name = 2;
      case 2: {
        if (tag == 18) {
         parse_quest_name:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_quest_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->quest_name().data(), this->quest_name().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_quest_reward;
        break;
      }

      // optional string quest_reward = 3;
      case 3: {
        if (tag == 26) {
         parse_quest_reward:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_quest_reward()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->quest_reward().data(), this->quest_reward().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(32)) goto parse_duration_owned_ms;
        break;
      }

      // optional uint64 duration_owned_ms = 4;
      case 4: {
        if (tag == 32) {
         parse_duration_owned_ms:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &duration_owned_ms_)));
          set_has_duration_owned_ms();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(40)) goto parse_used;
        break;
      }

      // optional bool used = 5;
      case 5: {
        if (tag == 40) {
         parse_used:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &used_)));
          set_has_used();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectAtEnd()) goto success;
        break;
      }

      default: {
      handle_unusual:
        if (tag == 0 ||
            ::google::protobuf::internal::WireFormatLite::GetTagWireType(tag) ==
            ::google::protobuf::internal::WireFormatLite::WIRETYPE_END_GROUP) {
          goto success;
        }
        DO_(::google::protobuf::internal::WireFormat::SkipField(
              input, tag, mutable_unknown_fields()));
        break;
      }
    }
  }
success:
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.Fenway.Client.QuestRewardUpdate.QuestRewardDetails)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.Fenway.Client.QuestRewardUpdate.QuestRewardDetails)
  return false;
#undef DO_
}
