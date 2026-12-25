// iblis: std:c++17
// Blizzard::Telemetry::FieldOptions::MergePartialFromCodedStream, as protoc wrote it in telemetry_extensions.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_extensions.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "telemetry_extensions.ltcg.h"

// 0x0000000144FB11F0
bool Blizzard::Telemetry::FieldOptions::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.FieldOptions)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(16383);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string mapped_type = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_mapped_type()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->mapped_type().data(), this->mapped_type().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(802)) goto parse_elastic_analyzer;
        break;
      }

      // optional string elastic_analyzer = 100;
      case 100: {
        if (tag == 802) {
         parse_elastic_analyzer:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_elastic_analyzer()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->elastic_analyzer().data(), this->elastic_analyzer().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(1600)) goto parse_realtime;
        break;
      }

      // optional bool realtime = 200;
      case 200: {
        if (tag == 1600) {
         parse_realtime:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &realtime_)));
          set_has_realtime();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(2402)) goto parse_elastic_path_move;
        break;
      }

      // optional string elastic_path_move = 300;
      case 300: {
        if (tag == 2402) {
         parse_elastic_path_move:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_elastic_path_move()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->elastic_path_move().data(), this->elastic_path_move().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(3202)) goto parse_crm_field_name;
        break;
      }

      // optional string crm_field_name = 400;
      case 400: {
        if (tag == 3202) {
         parse_crm_field_name:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_crm_field_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->crm_field_name().data(), this->crm_field_name().length()));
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
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.FieldOptions)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.FieldOptions)
  return false;
#undef DO_
}
