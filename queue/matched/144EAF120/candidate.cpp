// iblis: std:c++17
// bgs::protocol::session::v1::SessionState::SharedCtor, as protoc wrote it in session_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144EAF120
void bgs::protocol::session::v1::SessionState::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  handle_ = NULL;
  client_address_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  last_tick_time_ = GOOGLE_ULONGLONG(0);
  create_time_ = GOOGLE_ULONGLONG(0);
  parental_controls_active_ = false;
  location_ = NULL;
  using_igr_address_ = false;
  has_benefactor_ = false;
  igr_id_ = NULL;
  deductible_ = false;
  expire_time_ms_ = GOOGLE_ULONGLONG(0);
  mac_address_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  igr_paid_ = false;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
