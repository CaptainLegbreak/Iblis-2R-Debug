// bgs::protocol::account::v1::SubscriberReference::mutable_game_account_tags, as protoc wrote it in account_types.pb.h
#define IBLIS_KEPT_SubscriberReference_game_account_tags
#include "bgs/low/pb/client/account_types.pb.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144B8B590
::bgs::protocol::account::v1::GameAccountFieldTags* bgs::protocol::account::v1::SubscriberReference::mutable_game_account_tags() {
  set_has_game_account_tags();
  if (game_account_tags_ == NULL) game_account_tags_ = new ::bgs::protocol::account::v1::GameAccountFieldTags;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.account.v1.SubscriberReference.game_account_tags)
  return game_account_tags_;
}
