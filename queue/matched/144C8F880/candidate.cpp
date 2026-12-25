// iblis: std:c++17
// bgs::protocol::leaderboard::v1::client::Rank::MergePartialFromCodedStream, as protoc wrote it in leaderboard_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/leaderboard_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v1/leaderboard_types.ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::account::v2::Identity>(io::CodedInputStream* input_arg, ::bgs::protocol::account::v2::Identity* value);   // 0x0000000144C91070
template <>
bool WireFormatLite::ReadMessageNoVirtual< ::bgs::protocol::leaderboard::v1::client::Score>(io::CodedInputStream* input_arg, ::bgs::protocol::leaderboard::v1::client::Score* value);   // 0x0000000144C91140

}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144C8F880
bool bgs::protocol::leaderboard::v1::client::Rank::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:bgs.protocol.leaderboard.v1.client.Rank)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(127);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional .bgs.protocol.account.v2.Identity user = 1;
      case 1: {
        if (tag == 10) {
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_user()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(18)) goto parse_leaderboard_id;
        break;
      }

      // optional string leaderboard_id = 2;
      case 2: {
        if (tag == 18) {
         parse_leaderboard_id:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_leaderboard_id()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->leaderboard_id().data(), this->leaderboard_id().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(26)) goto parse_entity_id;
        break;
      }

      // optional string entity_id = 3;
      case 3: {
        if (tag == 26) {
         parse_entity_id:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_entity_id()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->entity_id().data(), this->entity_id().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(34)) goto parse_battle_tag;
        break;
      }

      // optional string battle_tag = 4;
      case 4: {
        if (tag == 34) {
         parse_battle_tag:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_battle_tag()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->battle_tag().data(), this->battle_tag().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(40)) goto parse_creation_time_ms;
        break;
      }

      // optional uint64 creation_time_ms = 5;
      case 5: {
        if (tag == 40) {
         parse_creation_time_ms:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &creation_time_ms_)));
          set_has_creation_time_ms();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(48)) goto parse_position;
        break;
      }

      // optional uint64 position = 6;
      case 6: {
        if (tag == 48) {
         parse_position:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &position_)));
          set_has_position();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(58)) goto parse_score;
        break;
      }

      // optional .bgs.protocol.leaderboard.v1.client.Score score = 7;
      case 7: {
        if (tag == 58) {
         parse_score:
          DO_(::google::protobuf::internal::WireFormatLite::ReadMessageNoVirtual(
               input, mutable_score()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(66)) goto parse_payload;
        break;
      }

      // optional bytes payload = 8;
      case 8: {
        if (tag == 66) {
         parse_payload:
          DO_(::google::protobuf::internal::WireFormatLite::ReadBytes(
                input, this->mutable_payload()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(72)) goto parse_version;
        break;
      }

      // optional uint64 version = 9;
      case 9: {
        if (tag == 72) {
         parse_version:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint64, ::google::protobuf::internal::WireFormatLite::TYPE_UINT64>(
                 input, &version_)));
          set_has_version();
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
  // @@protoc_insertion_point(parse_success:bgs.protocol.leaderboard.v1.client.Rank)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:bgs.protocol.leaderboard.v1.client.Rank)
  return false;
#undef DO_
}
