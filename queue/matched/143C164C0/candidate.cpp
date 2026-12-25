// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameContext::MergePartialFromCodedStream, as protoc wrote it in common_game_context.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_game_context.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C164C0
bool Blizzard::Telemetry::Fenway::Client::GameContext::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.Fenway.Client.GameContext)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string game_type = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_game_type()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->game_type().data(), this->game_type().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_game_difficulty;
        break;
      }

      // optional string game_difficulty = 2;
      case 2: {
        if (tag == 18) {
         parse_game_difficulty:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_game_difficulty()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->game_difficulty().data(), this->game_difficulty().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(24)) goto parse_is_expansion;
        break;
      }

      // optional bool is_expansion = 3 [deprecated = true];
      case 3: {
        if (tag == 24) {
         parse_is_expansion:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &is_expansion_)));
          set_has_is_expansion();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(32)) goto parse_is_ladder;
        break;
      }

      // optional bool is_ladder = 4;
      case 4: {
        if (tag == 32) {
         parse_is_ladder:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &is_ladder_)));
          set_has_is_ladder();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(40)) goto parse_completed_game;
        break;
      }

      // optional bool completed_game = 5;
      case 5: {
        if (tag == 40) {
         parse_completed_game:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &completed_game_)));
          set_has_completed_game();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(48)) goto parse_completing_act;
        break;
      }

      // optional uint32 completing_act = 6;
      case 6: {
        if (tag == 48) {
         parse_completing_act:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &completing_act_)));
          set_has_completing_act();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_preset_name;
        break;
      }

      // optional string preset_name = 7;
      case 7: {
        if (tag == 58) {
         parse_preset_name:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_preset_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->preset_name().data(), this->preset_name().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(64)) goto parse_in_frontend;
        break;
      }

      // optional bool in_frontend = 8;
      case 8: {
        if (tag == 64) {
         parse_in_frontend:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &in_frontend_)));
          set_has_in_frontend();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(74)) goto parse_current_level;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.Level current_level = 9;
      case 9: {
        if (tag == 74) {
         parse_current_level:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_current_level()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(80)) goto parse_player_x;
        break;
      }

      // optional uint32 player_x = 10;
      case 10: {
        if (tag == 80) {
         parse_player_x:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &player_x_)));
          set_has_player_x();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(88)) goto parse_player_y;
        break;
      }

      // optional uint32 player_y = 11;
      case 11: {
        if (tag == 88) {
         parse_player_y:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &player_y_)));
          set_has_player_y();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(96)) goto parse_game_seed;
        break;
      }

      // optional uint32 game_seed = 12;
      case 12: {
        if (tag == 96) {
         parse_game_seed:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &game_seed_)));
          set_has_game_seed();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(106)) goto parse_biome_name;
        break;
      }

      // optional string biome_name = 13;
      case 13: {
        if (tag == 106) {
         parse_biome_name:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_biome_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->biome_name().data(), this->biome_name().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(112)) goto parse_game_version;
        break;
      }

      // optional uint32 game_version = 14;
      case 14: {
        if (tag == 112) {
         parse_game_version:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &game_version_)));
          set_has_game_version();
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
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.Fenway.Client.GameContext)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.Fenway.Client.GameContext)
  return false;
#undef DO_
}
