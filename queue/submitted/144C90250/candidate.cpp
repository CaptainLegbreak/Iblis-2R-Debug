// iblis: std:c++17
// bgs::protocol::leaderboard::v1::client::Rank::SharedDtor, as protoc wrote it in leaderboard_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/leaderboard_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C90250
void bgs::protocol::leaderboard::v1::client::Rank::SharedDtor() {
  if (leaderboard_id_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete leaderboard_id_;
  }
  if (entity_id_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete entity_id_;
  }
  if (battle_tag_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete battle_tag_;
  }
  if (payload_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete payload_;
  }
  if (this != default_instance_) {
    delete user_;
    delete score_;
  }
}
