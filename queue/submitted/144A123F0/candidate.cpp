// bgs::protocol::recent_players::v1::client::AddRecentPlayersRequest::mutable_options, as protoc wrote it in recent_players_service.pb.h
#define IBLIS_KEPT_AddRecentPlayersRequest_options
#include "bgs/low/pb/client/api/client/v1/recent_players_service.pb.h"
#include "bgs/low/pb/client/api/client/v1/recent_players_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144A123F0
::bgs::protocol::recent_players::v1::client::AddRecentPlayersOptions* bgs::protocol::recent_players::v1::client::AddRecentPlayersRequest::mutable_options() {
  set_has_options();
  if (options_ == NULL) options_ = new ::bgs::protocol::recent_players::v1::client::AddRecentPlayersOptions;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.recent_players.v1.client.AddRecentPlayersRequest.options)
  return options_;
}
