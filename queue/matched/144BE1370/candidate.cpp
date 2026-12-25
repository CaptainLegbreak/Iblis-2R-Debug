// iblis: std:c++17
// bgs::protocol::session::v1::GetSessionStateByBenefactorResponse::SharedCtor, as protoc wrote it in session_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/session_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BE1370
void bgs::protocol::session::v1::GetSessionStateByBenefactorResponse::SharedCtor() {
  _cached_size_ = 0;
  benefactor_handle_ = NULL;
  minutes_remaining_ = 0u;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
