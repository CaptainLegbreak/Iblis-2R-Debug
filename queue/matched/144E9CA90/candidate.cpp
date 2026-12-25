// iblis: std:c++17
// bgs::protocol::channel::v1::ListChannelsOptions::MergePartialFromCodedStream, as protoc wrote it in channel_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/channel_types.ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::AttributeFilter>(io::CodedInputStream* input_arg, ::bgs::protocol::AttributeFilter* value);   // 0x0000000144EA7860

}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144E9CA90
bool bgs::protocol::channel::v1::ListChannelsOptions::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.channel.v1.ListChannelsOptions)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional uint32 start_index = 1 [default = 0];
      case 1: {
        if (tag == 8) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &start_index_)));
          set_has_start_index();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(16)) goto parse_max_results;
        break;
      }

      // optional uint32 max_results = 2 [default = 16];
      case 2: {
        if (tag == 16) {
         parse_max_results:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &max_results_)));
          set_has_max_results();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_name;
        break;
      }

      // optional string name = 3;
      case 3: {
        if (tag == 26) {
         parse_name:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_name()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->name().data(), this->name().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(37)) goto parse_program;
        break;
      }

      // optional fixed32 program = 4;
      case 4: {
        if (tag == 37) {
         parse_program:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_FIXED32>(
                 input, &program_)));
          set_has_program();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(45)) goto parse_locale;
        break;
      }

      // optional fixed32 locale = 5;
      case 5: {
        if (tag == 45) {
         parse_locale:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_FIXED32>(
                 input, &locale_)));
          set_has_locale();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(48)) goto parse_capacity_full;
        break;
      }

      // optional uint32 capacity_full = 6;
      case 6: {
        if (tag == 48) {
         parse_capacity_full:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &capacity_full_)));
          set_has_capacity_full();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_attribute_filter;
        break;
      }

      // required .bgs.protocol.AttributeFilter attribute_filter = 7;
      case 7: {
        if (tag == 58) {
         parse_attribute_filter:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_attribute_filter()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(66)) goto parse_channel_type;
        break;
      }

      // optional string channel_type = 8;
      case 8: {
        if (tag == 66) {
         parse_channel_type:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_channel_type()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->channel_type().data(), this->channel_type().length()));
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.channel.v1.ListChannelsOptions)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.channel.v1.ListChannelsOptions)
  return false;
#undef DO_
}
