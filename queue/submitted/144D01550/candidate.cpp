// iblis: std:c++17
// bgs::protocol::account::v1::GetGameAccountStateResponse::MergeFrom, as protoc wrote it in account_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/account_service.ltcg.h"

// 0x0000000144D01550
void bgs::protocol::account::v1::GetGameAccountStateResponse::MergeFrom(const GetGameAccountStateResponse& from) {
#line 3972 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_state()) {
      mutable_state()->::bgs::protocol::account::v1::GameAccountState::MergeFrom(from.state());
    }
    if (from.has_tags()) {
      mutable_tags()->::bgs::protocol::account::v1::GameAccountFieldTags::MergeFrom(from.tags());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
