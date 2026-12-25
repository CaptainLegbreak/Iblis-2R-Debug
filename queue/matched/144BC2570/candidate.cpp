// iblis: std:c++17
// bgs::protocol::presence::v1::FieldKey::SharedCtor, as protoc wrote it in presence_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/presence_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BC2570
void bgs::protocol::presence::v1::FieldKey::SharedCtor() {
  _cached_size_ = 0;
  program_ = 0u;
  group_ = 0u;
  field_ = 0u;
  unique_id_ = GOOGLE_ULONGLONG(0);
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
