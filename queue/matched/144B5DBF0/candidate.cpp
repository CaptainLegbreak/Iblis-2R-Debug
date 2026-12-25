// iblis: std:c++17
// bgs::protocol::account::v1::GameTimeInfo::MergeFrom, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B5DBF0
void bgs::protocol::account::v1::GameTimeInfo::MergeFrom(const GameTimeInfo& from) {
#line 8918 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_is_unlimited_play_time()) {
      set_is_unlimited_play_time(from.is_unlimited_play_time());
    }
    if (from.has_play_time_expires()) {
      set_play_time_expires(from.play_time_expires());
    }
    if (from.has_is_subscription()) {
      set_is_subscription(from.is_subscription());
    }
    if (from.has_is_recurring_subscription()) {
      set_is_recurring_subscription(from.is_recurring_subscription());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
