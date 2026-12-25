// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AutoMapSettings::MergePartialFromCodedStream, as protoc wrote it in settings_game_automap.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_automap.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C2F180
bool Blizzard::Telemetry::Fenway::Client::AutoMapSettings::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.Fenway.Client.AutoMapSettings)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional uint32 automap_size = 1;
      case 1: {
        if (tag == 8) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &automap_size_)));
          set_has_automap_size();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(16)) goto parse_mini_map_location;
        break;
      }

      // optional uint32 mini_map_location = 2;
      case 2: {
        if (tag == 16) {
         parse_mini_map_location:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &mini_map_location_)));
          set_has_mini_map_location();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(24)) goto parse_opacity_fade_mode;
        break;
      }

      // optional uint32 opacity_fade_mode = 3;
      case 3: {
        if (tag == 24) {
         parse_opacity_fade_mode:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &opacity_fade_mode_)));
          set_has_opacity_fade_mode();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(32)) goto parse_custom_opacity;
        break;
      }

      // optional int32 custom_opacity = 4;
      case 4: {
        if (tag == 32) {
         parse_custom_opacity:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 input, &custom_opacity_)));
          set_has_custom_opacity();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(40)) goto parse_center_when_cleared;
        break;
      }

      // optional bool center_when_cleared = 5;
      case 5: {
        if (tag == 40) {
         parse_center_when_cleared:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &center_when_cleared_)));
          set_has_center_when_cleared();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(48)) goto parse_show_party;
        break;
      }

      // optional bool show_party = 6;
      case 6: {
        if (tag == 48) {
         parse_show_party:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &show_party_)));
          set_has_show_party();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(56)) goto parse_show_names;
        break;
      }

      // optional bool show_names = 7;
      case 7: {
        if (tag == 56) {
         parse_show_names:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &show_names_)));
          set_has_show_names();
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
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.Fenway.Client.AutoMapSettings)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.Fenway.Client.AutoMapSettings)
  return false;
#undef DO_
}
