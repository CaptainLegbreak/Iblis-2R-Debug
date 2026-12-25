// iblis: std:c++17
// Blizzard::Telemetry::MessageOptions::MergePartialFromCodedStream, as protoc wrote it in telemetry_extensions.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_extensions.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "telemetry_extensions.ltcg.h"

// 0x0000000144FAF300
bool Blizzard::Telemetry::MessageOptions::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.MessageOptions)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(16383);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional bool realtime = 100;
      case 100: {
        if (tag == 800) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &realtime_)));
          set_has_realtime();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(1200)) goto parse_longterm;
        break;
      }

      // optional bool longterm = 150;
      case 150: {
        if (tag == 1200) {
         parse_longterm:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &longterm_)));
          set_has_longterm();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(1600)) goto parse_metric_set;
        break;
      }

      // optional bool metric_set = 200;
      case 200: {
        if (tag == 1600) {
         parse_metric_set:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &metric_set_)));
          set_has_metric_set();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(1608)) goto parse_metric;
        break;
      }

      // optional bool metric = 201;
      case 201: {
        if (tag == 1608) {
         parse_metric:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &metric_)));
          set_has_metric();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(2408)) goto parse_entity_time_series;
        break;
      }

      // optional bool entity_time_series = 301;
      case 301: {
        if (tag == 2408) {
         parse_entity_time_series:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &entity_time_series_)));
          set_has_entity_time_series();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(3208)) goto parse_logging;
        break;
      }

      // optional bool logging = 401;
      case 401: {
        if (tag == 3208) {
         parse_logging:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &logging_)));
          set_has_logging();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(4010)) goto parse_attribution;
        break;
      }

      // optional string attribution = 501;
      case 501: {
        if (tag == 4010) {
         parse_attribution:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_attribution()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->attribution().data(), this->attribution().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(4810)) goto parse_crm;
        break;
      }

      // optional string crm = 601;
      case 601: {
        if (tag == 4810) {
         parse_crm:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_crm()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->crm().data(), this->crm().length()));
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
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.MessageOptions)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.MessageOptions)
  return false;
#undef DO_
}
