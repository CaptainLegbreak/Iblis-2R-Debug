// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::CharacterDetails::MergePartialFromCodedStream, as protoc wrote it in common_character_details.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_character_details.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C12F00
bool Blizzard::Telemetry::Fenway::Client::CharacterDetails::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.Fenway.Client.CharacterDetails)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string character_id = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_character_id()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->character_id().data(), this->character_id().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_character_class;
        break;
      }

      // optional string character_class = 2;
      case 2: {
        if (tag == 18) {
         parse_character_class:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_character_class()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->character_class().data(), this->character_class().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(24)) goto parse_is_online;
        break;
      }

      // optional bool is_online = 3;
      case 3: {
        if (tag == 24) {
         parse_is_online:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &is_online_)));
          set_has_is_online();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(32)) goto parse_is_hardcore;
        break;
      }

      // optional bool is_hardcore = 4;
      case 4: {
        if (tag == 32) {
         parse_is_hardcore:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &is_hardcore_)));
          set_has_is_hardcore();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_character_name;
        break;
      }

      // optional string character_name = 5;
      case 5: {
        if (tag == 42) {
         parse_character_name:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_character_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->character_name().data(), this->character_name().length()));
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
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.Fenway.Client.CharacterDetails)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.Fenway.Client.CharacterDetails)
  return false;
#undef DO_
}
