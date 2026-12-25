// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::BGSUtilQueryAttempt::MergePartialFromCodedStream, as protoc wrote it in network_bgs_util_query_attempt.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "network_bgs_util_query_attempt.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BDD460
bool Blizzard::Telemetry::Fenway::Client::BGSUtilQueryAttempt::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.Fenway.Client.BGSUtilQueryAttempt)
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
        if (input->ExpectTag(16)) goto parse_attempt_duration_ms;
        break;
      }

      // optional uint64 attempt_duration_ms = 2;
      case 2: {
        if (tag == 16) {
         parse_attempt_duration_ms:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &attempt_duration_ms_)));
          set_has_attempt_duration_ms();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(24)) goto parse_time_since_last_attempt_ms;
        break;
      }

      // optional uint64 time_since_last_attempt_ms = 3;
      case 3: {
        if (tag == 24) {
         parse_time_since_last_attempt_ms:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &time_since_last_attempt_ms_)));
          set_has_time_since_last_attempt_ms();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(32)) goto parse_error;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.BGSUtilError error = 4;
      case 4: {
        if (tag == 32) {
         parse_error:
          int value;
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   int, ::google::protobuf::internal::WireFormatLite::TYPE_ENUM>(
                 input, &value)));
          if (::Blizzard::Telemetry::Fenway::Client::BGSUtilError_IsValid(value)) {
            set_error(static_cast< ::Blizzard::Telemetry::Fenway::Client::BGSUtilError >(value));
          } else {
            mutable_unknown_fields()->AddVarint(4, value);
          }
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(40)) goto parse_bgs_error;
        break;
      }

      // optional uint64 bgs_error = 5;
      case 5: {
        if (tag == 40) {
         parse_bgs_error:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &bgs_error_)));
          set_has_bgs_error();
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
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.Fenway.Client.BGSUtilQueryAttempt)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.Fenway.Client.BGSUtilQueryAttempt)
  return false;
#undef DO_
}
