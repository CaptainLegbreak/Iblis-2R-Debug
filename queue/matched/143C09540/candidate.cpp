// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::KeybindingsUpdated_KeybindingCommand::MergePartialFromCodedStream, as protoc wrote it in client_keybindings_updated.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_keybindings_updated.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C09540
bool Blizzard::Telemetry::Fenway::Client::KeybindingsUpdated_KeybindingCommand::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.Fenway.Client.KeybindingsUpdated.KeybindingCommand)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string command_name = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_command_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->command_name().data(), this->command_name().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_command_type;
        break;
      }

      // optional string command_type = 2;
      case 2: {
        if (tag == 18) {
         parse_command_type:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_command_type()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->command_type().data(), this->command_type().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(24)) goto parse_old_value;
        break;
      }

      // optional uint32 old_value = 3;
      case 3: {
        if (tag == 24) {
         parse_old_value:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &old_value_)));
          set_has_old_value();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(32)) goto parse_new_value;
        break;
      }

      // optional uint32 new_value = 4;
      case 4: {
        if (tag == 32) {
         parse_new_value:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &new_value_)));
          set_has_new_value();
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
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.Fenway.Client.KeybindingsUpdated.KeybindingCommand)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.Fenway.Client.KeybindingsUpdated.KeybindingCommand)
  return false;
#undef DO_
}
