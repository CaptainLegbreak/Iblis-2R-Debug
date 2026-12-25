// iblis: std:c++17
// bgs::protocol::session::v1::SessionOptions::SharedCtor, as protoc wrote it in session_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144EAD590
void bgs::protocol::session::v1::SessionOptions::SharedCtor() {
  _cached_size_ = 0;
  billing_ = true;
  presence_ = true;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
