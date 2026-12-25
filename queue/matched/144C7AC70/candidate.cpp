// iblis: std:c++17
// bgs::protocol::authentication::v1::LogonQueueUpdateRequest::SharedCtor, as protoc wrote it in authentication_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/authentication_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C7AC70
void bgs::protocol::authentication::v1::LogonQueueUpdateRequest::SharedCtor() {
  _cached_size_ = 0;
  position_ = 0u;
  estimated_time_ = GOOGLE_ULONGLONG(0);
  eta_deviation_in_sec_ = GOOGLE_ULONGLONG(0);
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
