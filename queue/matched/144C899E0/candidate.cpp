// iblis: std:c++17
// bgs::protocol::recent_players::v1::client::RecentPlayer::SerializeWithCachedSizesToArray, as protoc wrote it in recent_players_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/recent_players_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C899E0
::google::protobuf::uint8* bgs::protocol::recent_players::v1::client::RecentPlayer::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:bgs.protocol.recent_players.v1.client.RecentPlayer)
  // optional uint64 id = 1;
  if (has_id()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt64ToArray(1, this->id(), target);
  }

  // optional fixed32 program = 2;
  if (has_program()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteFixed32ToArray(2, this->program(), target);
  }

  // repeated .bgs.protocol.v2.Attribute attribute = 4;
  for (int i = 0; i < this->attribute_size(); i++) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        4, this->attribute(i), target);
  }

  // optional uint64 creation_time_us = 5;
  if (has_creation_time_us()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt64ToArray(5, this->creation_time_us(), target);
  }

  // optional uint64 modified_time_us = 6;
  if (has_modified_time_us()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt64ToArray(6, this->modified_time_us(), target);
  }

  // optional uint64 counter = 7;
  if (has_counter()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt64ToArray(7, this->counter(), target);
  }

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:bgs.protocol.recent_players.v1.client.RecentPlayer)
  return target;
}
