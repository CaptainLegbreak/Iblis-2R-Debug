// iblis: std:c++17
// bgs::protocol::EmbedInfo::MergePartialFromCodedStream, as protoc wrote it in embed_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/embed_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/embed_types.ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::EmbedImage>(io::CodedInputStream* input_arg, ::bgs::protocol::EmbedImage* value);   // 0x0000000144EC4EA0
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::Provider>(io::CodedInputStream* input_arg, ::bgs::protocol::Provider* value);   // 0x0000000144EC4F70
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::EmbedHTML>(io::CodedInputStream* input_arg, ::bgs::protocol::EmbedHTML* value);   // 0x0000000144EC4DD0

}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144EC2FB0
bool bgs::protocol::EmbedInfo::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.EmbedInfo)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string title = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_title()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->title().data(), this->title().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_type;
        break;
      }

      // optional string type = 2;
      case 2: {
        if (tag == 18) {
         parse_type:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_type()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->type().data(), this->type().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_original_url;
        break;
      }

      // optional string original_url = 3;
      case 3: {
        if (tag == 26) {
         parse_original_url:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_original_url()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->original_url().data(), this->original_url().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_thumbnail;
        break;
      }

      // optional .bgs.protocol.EmbedImage thumbnail = 4;
      case 4: {
        if (tag == 34) {
         parse_thumbnail:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_thumbnail()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(42)) goto parse_provider;
        break;
      }

      // optional .bgs.protocol.Provider provider = 5;
      case 5: {
        if (tag == 42) {
         parse_provider:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_provider()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(50)) goto parse_description;
        break;
      }

      // optional string description = 6;
      case 6: {
        if (tag == 50) {
         parse_description:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_description()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->description().data(), this->description().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(66)) goto parse_html;
        break;
      }

      // optional .bgs.protocol.EmbedHTML html = 8;
      case 8: {
        if (tag == 66) {
         parse_html:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_html()));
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.EmbedInfo)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.EmbedInfo)
  return false;
#undef DO_
}
