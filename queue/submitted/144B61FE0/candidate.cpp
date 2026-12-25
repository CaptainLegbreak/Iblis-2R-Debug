// iblis: std:c++17
// bgs::protocol::account::v1::GameSessionInfo::SharedCtor, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B61FE0
void bgs::protocol::account::v1::GameSessionInfo::SharedCtor() {
  _cached_size_ = 0;
  start_time_ = 0u;
  location_ = NULL;
  has_benefactor_ = false;
  is_using_igr_ = false;
  parental_controls_active_ = false;
  start_time_sec_ = GOOGLE_ULONGLONG(0);
  igr_id_ = NULL;
  platform_id_ = 0u;
  igr_paid_ = false;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
