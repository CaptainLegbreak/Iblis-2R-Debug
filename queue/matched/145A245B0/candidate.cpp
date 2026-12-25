// iblis: std:c++17
// Blizzard::Telemetry::Standard::Attribution::Purchase::MergePartialFromCodedStream, as protoc writes it in purchase.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/attribution/purchase.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A245B0
bool Blizzard::Telemetry::Standard::Attribution::Purchase::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  ::google::protobuf::io::StringOutputStream unknown_fields_string(
      mutable_unknown_fields());
  ::google::protobuf::io::CodedOutputStream unknown_fields_stream(
      &unknown_fields_string);
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.Standard.Attribution.Purchase)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(16383);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string field10 = 10;
      case 10: {
        if (tag == 82) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_field10()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(162)) goto parse_field20;
        break;
      }

      // optional string field20 = 20;
      case 20: {
        if (tag == 162) {
         parse_field20:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_field20()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(240)) goto parse_field30;
        break;
      }

      // optional uint64 field30 = 30;
      case 30: {
        if (tag == 240) {
         parse_field30:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &field30_)));
          set_has_field30();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(320)) goto parse_field40;
        break;
      }

      // optional int32 field40 = 40;
      case 40: {
        if (tag == 320) {
         parse_field40:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 input, &field40_)));
          set_has_field40();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(402)) goto parse_field50;
        break;
      }

      // optional string field50 = 50;
      case 50: {
        if (tag == 402) {
         parse_field50:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_field50()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(482)) goto parse_field60;
        break;
      }

      // optional string field60 = 60;
      case 60: {
        if (tag == 482) {
         parse_field60:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_field60()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(562)) goto parse_field70;
        break;
      }

      // optional string field70 = 70;
      case 70: {
        if (tag == 562) {
         parse_field70:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_field70()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(880)) goto parse_field110;
        break;
      }

      // optional int32 field110 = 110;
      case 110: {
        if (tag == 880) {
         parse_field110:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 input, &field110_)));
          set_has_field110();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(1042)) goto parse_field130;
        break;
      }

      // optional string field130 = 130;
      case 130: {
        if (tag == 1042) {
         parse_field130:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_field130()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(1122)) goto parse_field140;
        break;
      }

      // repeated .Blizzard.Telemetry.Standard.Attribution.Purchase.PaymentInfo field140 = 140;
      case 140: {
        if (tag == 1122) {
         parse_field140:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, add_field140()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(1122)) goto parse_field140;
        if (input->ExpectTag(1202)) goto parse_field150;
        break;
      }

      // optional string field150 = 150;
      case 150: {
        if (tag == 1202) {
         parse_field150:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_field150()));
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
        DO_(::google::protobuf::internal::WireFormatLite::SkipField(
            input, tag, &unknown_fields_stream));
        break;
      }
    }
  }
success:
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.Standard.Attribution.Purchase)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.Standard.Attribution.Purchase)
  return false;
#undef DO_
}
