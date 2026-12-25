// iblis: std:c++17
// bgs::protocol::ViewMarker::MergeFrom, as protoc wrote it in event_view_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/event_view_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144DB34A0
void bgs::protocol::ViewMarker::MergeFrom(const ViewMarker& from) {
#line 741 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\event_view_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_last_read_time()) {
      set_last_read_time(from.last_read_time());
    }
    if (from.has_last_message_time()) {
      set_last_message_time(from.last_message_time());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
