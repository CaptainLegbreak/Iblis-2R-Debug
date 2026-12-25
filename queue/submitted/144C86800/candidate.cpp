// bgs::protocol::recent_players::v1::client::AddRecentPlayersOptions::Clear, as protoc wrote it in recent_players_types.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
#include "bgs/low/pb/client/api/client/v1/recent_players_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144C86800
void bgs::protocol::recent_players::v1::client::AddRecentPlayersOptions::Clear() {
  program_ = 0u;
  recent_player_.Clear();   // 0x0000000144C8BDE0
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
