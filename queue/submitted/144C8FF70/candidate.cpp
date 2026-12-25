// iblis: std:c++17
// bgs::protocol::leaderboard::v1::client::Rank::SerializeWithCachedSizesToArray, as protoc wrote it in leaderboard_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/leaderboard_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C8FF70
::google::protobuf::uint8* bgs::protocol::leaderboard::v1::client::Rank::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:bgs.protocol.leaderboard.v1.client.Rank)
  // optional .bgs.protocol.account.v2.Identity user = 1;
  if (has_user()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        1, this->user(), target);
  }

  // optional string leaderboard_id = 2;
  if (has_leaderboard_id()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteStringToArray(
        2, this->leaderboard_id(), target);
  }

  // optional string entity_id = 3;
  if (has_entity_id()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteStringToArray(
        3, this->entity_id(), target);
  }

  // optional string battle_tag = 4;
  if (has_battle_tag()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteStringToArray(
        4, this->battle_tag(), target);
  }

  // optional uint64 creation_time_ms = 5;
  if (has_creation_time_ms()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt64ToArray(5, this->creation_time_ms(), target);
  }

  // optional uint64 position = 6;
  if (has_position()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt64ToArray(6, this->position(), target);
  }

  // optional .bgs.protocol.leaderboard.v1.client.Score score = 7;
  if (has_score()) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        7, this->score(), target);
  }

  // optional bytes payload = 8;
  if (has_payload()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteBytesToArray(
        8, this->payload(), target);
  }

  // optional uint64 version = 9;
  if (has_version()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt64ToArray(9, this->version(), target);
  }

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:bgs.protocol.leaderboard.v1.client.Rank)
  return target;
}
