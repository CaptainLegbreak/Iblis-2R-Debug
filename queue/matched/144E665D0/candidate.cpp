// iblis: std:c++17
// bgs::protocol::profanity::v1::WordFilter::MergePartialFromCodedStream, as protoc wrote it in profanity_filter_config.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/profanity_filter_config.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/profanity_filter_config.ltcg.h"

// 0x0000000144E665D0
bool bgs::protocol::profanity::v1::WordFilter::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.profanity.v1.WordFilter)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // required string type = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_type()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->type().data(), this->type().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_regex;
        break;
      }

      // required string regex = 2;
      case 2: {
        if (tag == 18) {
         parse_regex:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_regex()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->regex().data(), this->regex().length()));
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.profanity.v1.WordFilter)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.profanity.v1.WordFilter)
  return false;
#undef DO_
}
