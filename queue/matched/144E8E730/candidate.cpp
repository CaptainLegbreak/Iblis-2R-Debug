// iblis: std:c++17
// bgs::protocol::StringFieldRestriction::MergePartialFromCodedStream, as protoc wrote it in field_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/field_options.ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::UnsignedIntRange>(io::CodedInputStream* input_arg, ::bgs::protocol::UnsignedIntRange* value);   // 0x0000000144E932F0

}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144E8E730
bool bgs::protocol::StringFieldRestriction::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.StringFieldRestriction)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional .bgs.protocol.UnsignedIntRange size = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_size()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_exclude;
        break;
      }

      // repeated string exclude = 2;
      case 2: {
        if (tag == 18) {
         parse_exclude:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->add_exclude()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->exclude(this->exclude_size() - 1).data(),
            this->exclude(this->exclude_size() - 1).length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_exclude;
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.StringFieldRestriction)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.StringFieldRestriction)
  return false;
#undef DO_
}
