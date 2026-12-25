// iblis: std:c++17
// bgs::protocol::account::v1::GameTimeRemainingInfo::MergeFrom, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B5E950
void bgs::protocol::account::v1::GameTimeRemainingInfo::MergeFrom(const GameTimeRemainingInfo& from) {
#line 9268 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_minutes_remaining()) {
      set_minutes_remaining(from.minutes_remaining());
    }
    if (from.has_parental_daily_minutes_remaining()) {
      set_parental_daily_minutes_remaining(from.parental_daily_minutes_remaining());
    }
    if (from.has_parental_weekly_minutes_remaining()) {
      set_parental_weekly_minutes_remaining(from.parental_weekly_minutes_remaining());
    }
    if (from.has_seconds_remaining_until_kick()) {
      set_seconds_remaining_until_kick(from.seconds_remaining_until_kick());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
