// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientClosed::MergePartialFromCodedStream, as protoc wrote it in client_game_closed.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_game_closed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BC97C0
bool Blizzard::Telemetry::Fenway::Client::GameClientClosed::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.Fenway.Client.GameClientClosed)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional .Blizzard.Telemetry.Fenway.Client.GameClientClosed.ClosingContext closing_context = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_closing_context()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_user_data;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.UserData user_data = 2;
      case 2: {
        if (tag == 18) {
         parse_user_data:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_user_data()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_cpu_details;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.CpuDetails cpu_details = 3;
      case 3: {
        if (tag == 26) {
         parse_cpu_details:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_cpu_details()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_gpu_details;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.GpuDetails gpu_details = 4;
      case 4: {
        if (tag == 34) {
         parse_gpu_details:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_gpu_details()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_memory_details;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.MemoryDetails memory_details = 5;
      case 5: {
        if (tag == 42) {
         parse_memory_details:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_memory_details()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(50)) goto parse_accessibility_settings;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.AccessibilitySettings accessibility_settings = 6;
      case 6: {
        if (tag == 50) {
         parse_accessibility_settings:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_accessibility_settings()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_audio_settings;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.AudioSettings audio_settings = 7;
      case 7: {
        if (tag == 58) {
         parse_audio_settings:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_audio_settings()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(66)) goto parse_automap_settings;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.AutoMapSettings automap_settings = 8;
      case 8: {
        if (tag == 66) {
         parse_automap_settings:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_automap_settings()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(74)) goto parse_gameplay_settings;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.GameplaySettings gameplay_settings = 9;
      case 9: {
        if (tag == 74) {
         parse_gameplay_settings:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_gameplay_settings()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(82)) goto parse_global_game_creation_settings;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.GlobalGameCreationSettings global_game_creation_settings = 10;
      case 10: {
        if (tag == 82) {
         parse_global_game_creation_settings:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_global_game_creation_settings()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(90)) goto parse_graphics_settings;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.GraphicsSettings graphics_settings = 11;
      case 11: {
        if (tag == 90) {
         parse_graphics_settings:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_graphics_settings()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(98)) goto parse_online_game_creation_settings;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.OnlineGameCreationSettings online_game_creation_settings = 12;
      case 12: {
        if (tag == 98) {
         parse_online_game_creation_settings:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_online_game_creation_settings()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(106)) goto parse_ui_settings;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.UISettings ui_settings = 13;
      case 13: {
        if (tag == 106) {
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
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.Fenway.Client.GameClientClosed)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.Fenway.Client.GameClientClosed)
  return false;
#undef DO_
}
