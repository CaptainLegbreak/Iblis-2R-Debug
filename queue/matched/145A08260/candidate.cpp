// iblis: std:c++17
// Blizzard::Telemetry::IdentityContextExtensions_IdentityInfo::MergePartialFromCodedStream, as protoc writes it in telemetry_context.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A08260
bool Blizzard::Telemetry::IdentityContextExtensions_IdentityInfo::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  ::google::protobuf::io::StringOutputStream unknown_fields_string(
      mutable_unknown_fields());
  ::google::protobuf::io::CodedOutputStream unknown_fields_stream(
      &unknown_fields_string);
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.IdentityContextExtensions.IdentityInfo)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(16383);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string field1 = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_field1()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_field2;
        break;
      }

      // optional string field2 = 2;
      case 2: {
        if (tag == 18) {
         parse_field2:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_field2()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_field3;
        break;
      }

      // optional string field3 = 3;
      case 3: {
        if (tag == 26) {
         parse_field3:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_field3()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(802)) goto parse_field100;
        break;
      }

      // optional string field100 = 100;
      case 100: {
        if (tag == 802) {
         parse_field100:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_field100()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(810)) goto parse_field101;
        break;
      }

      // optional string field101 = 101;
      case 101: {
        if (tag == 810) {
         parse_field101:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_field101()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(818)) goto parse_field102;
        break;
      }

      // optional string field102 = 102;
      case 102: {
        if (tag == 818) {
         parse_field102:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_field102()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(826)) goto parse_field103;
        break;
      }

      // optional string field103 = 103;
      case 103: {
        if (tag == 826) {
         parse_field103:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_field103()));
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
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.IdentityContextExtensions.IdentityInfo)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.IdentityContextExtensions.IdentityInfo)
  return false;
#undef DO_
}
