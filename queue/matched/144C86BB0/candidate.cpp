// iblis: std:c++17
// bgs::protocol::recent_players::v1::client::AddRecentPlayersOptions::SerializeWithCachedSizesToArray, as protoc wrote it in recent_players_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/recent_players_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C86BB0
::google::protobuf::uint8* bgs::protocol::recent_players::v1::client::AddRecentPlayersOptions::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:bgs.protocol.recent_players.v1.client.AddRecentPlayersOptions)
  // repeated .bgs.protocol.recent_players.v1.client.RecentPlayerOptions recent_player = 2;
  for (int i = 0; i < this->recent_player_size(); i++) {
    target = ::google::protobuf::internal::WireFormatLite::
      WriteMessageNoVirtualToArray(
        2, this->recent_player(i), target);
  }

  // optional fixed32 program = 3;
  if (has_program()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteFixed32ToArray(3, this->program(), target);
  }

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:bgs.protocol.recent_players.v1.client.AddRecentPlayersOptions)
  return target;
}
