// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::UserReportV4::MergePartialFromCodedStream, as protoc wrote it in user_report_V4.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "user_report_V4.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "user_report_V4.ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

template <>
bool WireFormatLite::ReadMessageNoVirtual< ::Blizzard::Telemetry::Fenway::Client::SkillState>(io::CodedInputStream* input_arg, ::Blizzard::Telemetry::Fenway::Client::SkillState* value);   // 0x0000000143BE5B80
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::Blizzard::Telemetry::Fenway::Client::StatEntry>(io::CodedInputStream* input_arg, ::Blizzard::Telemetry::Fenway::Client::StatEntry* value);   // 0x0000000143BE5C50
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::Blizzard::Telemetry::Fenway::Client::AccessibilitySettings>(io::CodedInputStream* input_arg, ::Blizzard::Telemetry::Fenway::Client::AccessibilitySettings* value);   // 0x0000000143BCBA90
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::Blizzard::Telemetry::Fenway::Client::AudioSettings>(io::CodedInputStream* input_arg, ::Blizzard::Telemetry::Fenway::Client::AudioSettings* value);   // 0x0000000143BCBB60
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::Blizzard::Telemetry::Fenway::Client::AutoMapSettings>(io::CodedInputStream* input_arg, ::Blizzard::Telemetry::Fenway::Client::AutoMapSettings* value);   // 0x0000000143BCBC30
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::Blizzard::Telemetry::Fenway::Client::GameplaySettings>(io::CodedInputStream* input_arg, ::Blizzard::Telemetry::Fenway::Client::GameplaySettings* value);   // 0x0000000143BCBEA0
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::Blizzard::Telemetry::Fenway::Client::GraphicsSettings>(io::CodedInputStream* input_arg, ::Blizzard::Telemetry::Fenway::Client::GraphicsSettings* value);   // 0x0000000143BCC110
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::Blizzard::Telemetry::Fenway::Client::UISettings>(io::CodedInputStream* input_arg, ::Blizzard::Telemetry::Fenway::Client::UISettings* value);   // 0x0000000143BCC380

}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x000000014583B600
bool Blizzard::Telemetry::Fenway::Client::UserReportV4::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.Fenway.Client.UserReportV4)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(16383);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string category = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_category()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->category().data(), this->category().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_description;
        break;
      }

      // optional string description = 2;
      case 2: {
        if (tag == 18) {
         parse_description:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_description()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->description().data(), this->description().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_user_data;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.UserData user_data = 3;
      case 3: {
        if (tag == 26) {
         parse_user_data:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_user_data()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_character_details;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.CharacterDetails character_details = 4;
      case 4: {
        if (tag == 34) {
         parse_character_details:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_character_details()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_game_context;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.GameContext game_context = 5;
      case 5: {
        if (tag == 42) {
         parse_game_context:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_game_context()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(50)) goto parse_skill_state;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.SkillState skill_state = 6;
      case 6: {
        if (tag == 50) {
         parse_skill_state:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_skill_state()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_stats;
        break;
      }

      // repeated .Blizzard.Telemetry.Fenway.Client.StatEntry stats = 7;
      case 7: {
        if (tag == 58) {
         parse_stats:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, add_stats()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_stats;
        if (input->ExpectTag(66)) goto parse_cpu_details;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.CpuDetails cpu_details = 8;
      case 8: {
        if (tag == 66) {
         parse_cpu_details:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_cpu_details()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(74)) goto parse_gpu_details;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.GpuDetails gpu_details = 9;
      case 9: {
        if (tag == 74) {
         parse_gpu_details:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_gpu_details()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(82)) goto parse_memory_details;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.MemoryDetails memory_details = 10;
      case 10: {
        if (tag == 82) {
         parse_memory_details:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_memory_details()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(90)) goto parse_accessibility_settings;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.AccessibilitySettings accessibility_settings = 11;
      case 11: {
        if (tag == 90) {
         parse_accessibility_settings:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_accessibility_settings()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(98)) goto parse_audio_settings;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.AudioSettings audio_settings = 12;
      case 12: {
        if (tag == 98) {
         parse_audio_settings:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_audio_settings()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(106)) goto parse_automap_settings;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.AutoMapSettings automap_settings = 13;
      case 13: {
        if (tag == 106) {
         parse_automap_settings:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_automap_settings()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(114)) goto parse_gameplay_settings;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.GameplaySettings gameplay_settings = 14;
      case 14: {
        if (tag == 114) {
         parse_gameplay_settings:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_gameplay_settings()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(122)) goto parse_graphics_settings;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.GraphicsSettings graphics_settings = 15;
      case 15: {
        if (tag == 122) {
         parse_graphics_settings:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_graphics_settings()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(130)) goto parse_ui_settings;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.UISettings ui_settings = 16;
      case 16: {
        if (tag == 130) {
         parse_ui_settings:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_ui_settings()));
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
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.Fenway.Client.UserReportV4)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.Fenway.Client.UserReportV4)
  return false;
#undef DO_
}
