// iblis: std:c++17
// bgs::protocol::authentication::v1::VersionInfo::MergeFrom, as protoc wrote it in authentication_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/authentication_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/authentication_service.ltcg.h"

// 0x0000000144C7BCF0
void bgs::protocol::authentication::v1::VersionInfo::MergeFrom(const VersionInfo& from) {
#line 3037 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\authentication_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_number()) {
      set_number(from.number());
    }
    if (from.has_patch()) {
      set_patch(from.patch());
    }
    if (from.has_is_optional()) {
      set_is_optional(from.is_optional());
    }
    if (from.has_kick_time()) {
      set_kick_time(from.kick_time());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
