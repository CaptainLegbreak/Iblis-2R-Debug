// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::MouseClick::MergePartialFromCodedStream, as protoc wrote it in client_mouse_click.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_mouse_click.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C1E460
bool Blizzard::Telemetry::Fenway::Client::MouseClick::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.Fenway.Client.MouseClick)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional .Blizzard.Telemetry.Fenway.Client.UserData user_data = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_user_data()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(16)) goto parse_mouse_x;
        break;
      }

      // optional int32 mouse_x = 2;
      case 2: {
        if (tag == 16) {
         parse_mouse_x:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 input, &mouse_x_)));
          set_has_mouse_x();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(24)) goto parse_mouse_y;
        break;
      }

      // optional int32 mouse_y = 3;
      case 3: {
        if (tag == 24) {
         parse_mouse_y:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 input, &mouse_y_)));
          set_has_mouse_y();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(32)) goto parse_mouse_button;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.MouseClick.MouseButton mouse_button = 4;
      case 4: {
        if (tag == 32) {
         parse_mouse_button:
          int value;
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   int, ::google::protobuf::internal::WireFormatLite::TYPE_ENUM>(
                 input, &value)));
          if (::Blizzard::Telemetry::Fenway::Client::MouseClick_MouseButton_IsValid(value)) {
            set_mouse_button(static_cast< ::Blizzard::Telemetry::Fenway::Client::MouseClick_MouseButton >(value));
          } else {
            mutable_unknown_fields()->AddVarint(4, value);
          }
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(40)) goto parse_screen_width;
        break;
      }

      // optional int32 screen_width = 5;
      case 5: {
        if (tag == 40) {
         parse_screen_width:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 input, &screen_width_)));
          set_has_screen_width();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(48)) goto parse_screen_height;
        break;
      }

      // optional int32 screen_height = 6;
      case 6: {
        if (tag == 48) {
         parse_screen_height:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 input, &screen_height_)));
          set_has_screen_height();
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
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.Fenway.Client.MouseClick)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.Fenway.Client.MouseClick)
  return false;
#undef DO_
}
