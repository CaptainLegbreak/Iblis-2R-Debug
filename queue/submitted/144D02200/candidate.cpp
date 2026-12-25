// iblis: std:c++17
// bgs::protocol::account::v1::GetLicensesRequest::MergeFrom, as protoc wrote it in account_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144D02200
void bgs::protocol::account::v1::GetLicensesRequest::MergeFrom(const GetLicensesRequest& from) {
#line 4383 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_target_id()) {
      mutable_target_id()->::bgs::protocol::EntityId::MergeFrom(from.target_id());
    }
    if (from.has_fetch_account_licenses()) {
      set_fetch_account_licenses(from.fetch_account_licenses());
    }
    if (from.has_fetch_game_account_licenses()) {
      set_fetch_game_account_licenses(from.fetch_game_account_licenses());
    }
    if (from.has_fetch_dynamic_account_licenses()) {
      set_fetch_dynamic_account_licenses(from.fetch_dynamic_account_licenses());
    }
    if (from.has_program()) {
      set_program(from.program());
    }
    if (from.has_exclude_unknown_program()) {
      set_exclude_unknown_program(from.exclude_unknown_program());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
