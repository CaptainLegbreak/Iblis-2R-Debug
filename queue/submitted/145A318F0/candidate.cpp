// iblis: std:c++17
// Blizzard::Telemetry::Standard::Network::UdpQualitySample::MergePartialFromCodedStream, as protoc writes it in udp_quality_sample.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/network/udp_quality_sample.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A318F0
bool Blizzard::Telemetry::Standard::Network::UdpQualitySample::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  ::google::protobuf::io::StringOutputStream unknown_fields_string(
      mutable_unknown_fields());
  ::google::protobuf::io::CodedOutputStream unknown_fields_stream(
      &unknown_fields_string);
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.Standard.Network.UdpQualitySample)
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

      // optional uint64 field4 = 4;
      case 4: {
        if (tag == 32) {
         parse_field4:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &field4_)));
          set_has_field4();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_field5;
        break;
      }

      // optional string field5 = 5;
      case 5: {
        if (tag == 42) {
         parse_field5:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_field5()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(805)) goto parse_field100;
        break;
      }

      // optional float field100 = 100;
      case 100: {
        if (tag == 805) {
         parse_field100:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   float, ::google::protobuf::internal::WireFormatLite::TYPE_FLOAT>(
                 input, &field100_)));
          set_has_field100();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(808)) goto parse_field101;
        break;
      }

      // optional uint64 field101 = 101;
      case 101: {
        if (tag == 808) {
         parse_field101:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &field101_)));
          set_has_field101();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(816)) goto parse_field102;
        break;
      }

      // optional uint64 field102 = 102;
      case 102: {
        if (tag == 816) {
         parse_field102:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &field102_)));
          set_has_field102();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(829)) goto parse_field103;
        break;
      }

      // optional float field103 = 103;
      case 103: {
        if (tag == 829) {
         parse_field103:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   float, ::google::protobuf::internal::WireFormatLite::TYPE_FLOAT>(
                 input, &field103_)));
          set_has_field103();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(837)) goto parse_field104;
        break;
      }

      // optional float field104 = 104;
      case 104: {
        if (tag == 837) {
         parse_field104:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   float, ::google::protobuf::internal::WireFormatLite::TYPE_FLOAT>(
                 input, &field104_)));
          set_has_field104();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(840)) goto parse_field105;
        break;
      }

      // optional uint32 field105 = 105;
      case 105: {
        if (tag == 840) {
         parse_field105:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &field105_)));
          set_has_field105();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(848)) goto parse_field106;
        break;
      }

      // optional uint32 field106 = 106;
      case 106: {
        if (tag == 848) {
         parse_field106:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &field106_)));
          set_has_field106();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(856)) goto parse_field107;
        break;
      }

      // optional uint32 field107 = 107;
      case 107: {
        if (tag == 856) {
         parse_field107:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &field107_)));
          set_has_field107();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(864)) goto parse_field108;
        break;
      }

      // optional uint32 field108 = 108;
      case 108: {
        if (tag == 864) {
         parse_field108:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &field108_)));
          set_has_field108();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(872)) goto parse_field109;
        break;
      }

      // optional uint32 field109 = 109;
      case 109: {
        if (tag == 872) {
         parse_field109:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &field109_)));
          set_has_field109();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(885)) goto parse_field110;
        break;
      }

      // optional float field110 = 110;
      case 110: {
        if (tag == 885) {
         parse_field110:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   float, ::google::protobuf::internal::WireFormatLite::TYPE_FLOAT>(
                 input, &field110_)));
          set_has_field110();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(890)) goto parse_field111;
        break;
      }

      // optional .Blizzard.Telemetry.Standard.Network.UdpQualitySample.Metric field111 = 111;
      case 111: {
        if (tag == 890) {
         parse_field111:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_field111()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(901)) goto parse_field112;
        break;
      }

      // optional float field112 = 112;
      case 112: {
        if (tag == 901) {
         parse_field112:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   float, ::google::protobuf::internal::WireFormatLite::TYPE_FLOAT>(
                 input, &field112_)));
          set_has_field112();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(909)) goto parse_field113;
        break;
      }

      // optional float field113 = 113;
      case 113: {
        if (tag == 909) {
         parse_field113:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   float, ::google::protobuf::internal::WireFormatLite::TYPE_FLOAT>(
                 input, &field113_)));
          set_has_field113();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(914)) goto parse_field114;
        break;
      }

      // optional .Blizzard.Telemetry.Standard.Network.UdpQualitySample.Metric field114 = 114;
      case 114: {
        if (tag == 914) {
         parse_field114:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_field114()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(922)) goto parse_field115;
        break;
      }

      // optional .Blizzard.Telemetry.Standard.Network.UdpQualitySample.Metric field115 = 115;
      case 115: {
        if (tag == 922) {
         parse_field115:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_field115()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(1602)) goto parse_field200;
        break;
      }

      // optional .Blizzard.Telemetry.Standard.Network.UdpQualitySample.Metric field200 = 200;
      case 200: {
        if (tag == 1602) {
         parse_field200:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_field200()));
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
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.Standard.Network.UdpQualitySample)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.Standard.Network.UdpQualitySample)
  return false;
#undef DO_
}
