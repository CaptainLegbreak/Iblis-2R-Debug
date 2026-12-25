// iblis: std:c++17
// classic::protocol::external::v1::character::ReadCharacterListResponse::MergePartialFromCodedStream, as protoc writes it in character.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/character.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace google {
namespace protobuf {
namespace internal {
template <> ::classic::protocol::external::v1::character::CharacterSummary* GenericTypeHandler< ::classic::protocol::external::v1::character::CharacterSummary>::New();   // 0x0000000145467BB0
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x000000014545E540
bool classic::protocol::external::v1::character::ReadCharacterListResponse::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  ::google::protobuf::io::StringOutputStream unknown_fields_string(
      mutable_unknown_fields());
  ::google::protobuf::io::CodedOutputStream unknown_fields_stream(
      &unknown_fields_string);
  // @@protoc_insertion_point(parse_start:classic.protocol.external.v1.character.ReadCharacterListResponse)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional uint32 field1 = 1;
      case 1: {
        if (tag == 8) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &field1_)));
          set_has_field1();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_field2;
        break;
      }

      // repeated .classic.protocol.external.v1.character.CharacterSummary field2 = 2;
      case 2: {
        if (tag == 18) {
         parse_field2:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
                input, add_field2()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_field2;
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
  // @@protoc_insertion_point(parse_success:classic.protocol.external.v1.character.ReadCharacterListResponse)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:classic.protocol.external.v1.character.ReadCharacterListResponse)
  return false;
#undef DO_
}
