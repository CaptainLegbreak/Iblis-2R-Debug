// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::UserData::MergePartialFromCodedStream, as protoc wrote it in common_user_data.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_user_data.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C264F0
bool Blizzard::Telemetry::Fenway::Client::UserData::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.Fenway.Client.UserData)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional uint32 battlenet_id = 1;
      case 1: {
        if (tag == 8) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &battlenet_id_)));
          set_has_battlenet_id();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_account_region;
        break;
      }

      // optional string account_region = 2;
      case 2: {
        if (tag == 18) {
         parse_account_region:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_account_region()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->account_region().data(), this->account_region().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_country;
        break;
      }

      // optional string country = 3;
      case 3: {
        if (tag == 26) {
         parse_country:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_country()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->country().data(), this->country().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(32)) goto parse_preferred_region;
        break;
      }

      // optional uint32 preferred_region = 4;
      case 4: {
        if (tag == 32) {
         parse_preferred_region:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &preferred_region_)));
          set_has_preferred_region();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_platform_name;
        break;
      }

      // optional string platform_name = 5;
      case 5: {
        if (tag == 42) {
         parse_platform_name:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_platform_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->platform_name().data(), this->platform_name().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(48)) goto parse_game_account_id;
        break;
      }

      // optional uint64 game_account_id = 6;
      case 6: {
        if (tag == 48) {
         parse_game_account_id:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &game_account_id_)));
          set_has_game_account_id();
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
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.Fenway.Client.UserData)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.Fenway.Client.UserData)
  return false;
#undef DO_
}
