// iblis: std:c++17
// bgs::protocol::account::v1::GameStatus::MergeFrom, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B5F710
void bgs::protocol::account::v1::GameStatus::MergeFrom(const GameStatus& from) {
#line 9678 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_is_suspended()) {
      set_is_suspended(from.is_suspended());
    }
    if (from.has_is_banned()) {
      set_is_banned(from.is_banned());
    }
    if (from.has_suspension_expires()) {
      set_suspension_expires(from.suspension_expires());
    }
    if (from.has_program()) {
      set_program(from.program());
    }
    if (from.has_is_locked()) {
      set_is_locked(from.is_locked());
    }
    if (from.has_is_bam_unlockable()) {
      set_is_bam_unlockable(from.is_bam_unlockable());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
