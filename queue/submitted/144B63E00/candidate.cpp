// iblis: std:c++17
// bgs::protocol::account::v1::CAIS::MergeFrom, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B63E00
void bgs::protocol::account::v1::CAIS::MergeFrom(const CAIS& from) {
#line 11337 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_played_minutes()) {
      set_played_minutes(from.played_minutes());
    }
    if (from.has_rested_minutes()) {
      set_rested_minutes(from.rested_minutes());
    }
    if (from.has_last_heard_time()) {
      set_last_heard_time(from.last_heard_time());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
