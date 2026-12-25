// iblis: std:c++17
// bgs::protocol::session::v1::SessionGameTimeWarningNotification::SharedCtor, as protoc wrote it in session_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/session_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BEBBF0
void bgs::protocol::session::v1::SessionGameTimeWarningNotification::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  identity_ = NULL;
  session_id_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  remaining_time_duration_min_ = 0u;
  restriction_type_ = 0u;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
