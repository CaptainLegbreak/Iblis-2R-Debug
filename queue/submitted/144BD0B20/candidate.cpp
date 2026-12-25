// iblis: std:c++17
// bgs::protocol::leaderboard::v1::client::GetRanksByEntityIdsRequest::MergePartialFromCodedStream, as protoc wrote it in leaderboard_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/leaderboard_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BD0B20
bool bgs::protocol::leaderboard::v1::client::GetRanksByEntityIdsRequest::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.leaderboard.v1.client.GetRanksByEntityIdsRequest)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional string leaderboard_id = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_leaderboard_id()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->leaderboard_id().data(), this->leaderboard_id().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_entity_ids;
        break;
      }

      // repeated string entity_ids = 2;
      case 2: {
        if (tag == 18) {
         parse_entity_ids:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->add_entity_ids()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->entity_ids(this->entity_ids_size() - 1).data(),
            this->entity_ids(this->entity_ids_size() - 1).length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_entity_ids;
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.leaderboard.v1.client.GetRanksByEntityIdsRequest)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.leaderboard.v1.client.GetRanksByEntityIdsRequest)
  return false;
#undef DO_
}
