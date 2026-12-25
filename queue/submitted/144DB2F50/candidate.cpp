// iblis: std:c++17
// bgs::protocol::GetEventOptions::SharedCtor, as protoc wrote it in event_view_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/event_view_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144DB2F50
void bgs::protocol::GetEventOptions::SharedCtor() {
  _cached_size_ = 0;
  fetch_from_ = GOOGLE_ULONGLONG(0);
  fetch_until_ = GOOGLE_ULONGLONG(0);
  max_events_ = 0u;
  order_ = 0;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
