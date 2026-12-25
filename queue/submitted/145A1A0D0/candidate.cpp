// iblis: std:c++17
// Blizzard::Telemetry::Standard::Network::Disconnect::MergePartialFromCodedStream, as protoc writes it in disconnect.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/network/disconnect.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A1A0D0
bool Blizzard::Telemetry::Standard::Network::Disconnect::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  ::google::protobuf::io::StringOutputStream unknown_fields_string(
      mutable_unknown_fields());
  ::google::protobuf::io::CodedOutputStream unknown_fields_stream(
      &unknown_fields_string);
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.Standard.Network.Disconnect)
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
        if (input->ExpectTag(24)) goto parse_field3;
        break;
      }

      // optional uint32 field3 = 3;
      case 3: {
        if (tag == 24) {
         parse_field3:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &field3_)));
          set_has_field3();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(32)) goto parse_field4;
        break;
      }

      // optional .Blizzard.Telemetry.Standard.Network.Disconnect.Reason field4 = 4;
      case 4: {
        if (tag == 32) {
         parse_field4:
          int value;
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   int, ::google::protobuf::internal::WireFormatLite::TYPE_ENUM>(
                 input, &value)));
          if (::Blizzard::Telemetry::Standard::Network::Disconnect_Reason_IsValid(value)) {
            set_field4(static_cast< ::Blizzard::Telemetry::Standard::Network::Disconnect_Reason >(value));
          } else {
            unknown_fields_stream.WriteVarint32(tag);
            unknown_fields_stream.WriteVarint32(value);
          }
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(40)) goto parse_field5;
        break;
      }

      // optional uint64 field5 = 5;
      case 5: {
        if (tag == 40) {
         parse_field5:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &field5_)));
          set_has_field5();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(50)) goto parse_field6;
        break;
      }

      // optional string field6 = 6;
      case 6: {
        if (tag == 50) {
         parse_field6:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_field6()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_field7;
        break;
      }

      // optional string field7 = 7;
      case 7: {
        if (tag == 58) {
         parse_field7:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_field7()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(64)) goto parse_field8;
        break;
      }

      // optional uint64 field8 = 8;
      case 8: {
        if (tag == 64) {
         parse_field8:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &field8_)));
          set_has_field8();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(72)) goto parse_field9;
        break;
      }

      // optional int64 field9 = 9;
      case 9: {
        if (tag == 72) {
         parse_field9:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int64, ::google::protobuf::internal::WireFormatLite::TYPE_INT64>(
                 input, &field9_)));
          set_has_field9();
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
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.Standard.Network.Disconnect)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.Standard.Network.Disconnect)
  return false;
#undef DO_
}
