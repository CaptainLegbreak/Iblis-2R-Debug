// iblis: std:c++17
// classic::protocol::local::v1::chat::ChatMessage::MergeFrom, as protoc writes it in chat.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_local/v1/chat.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014584F0E0
void classic::protocol::local::v1::chat::ChatMessage::MergeFrom(const ChatMessage& from) {
#line 250 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_local\\rpc_local\\v1\\chat.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_field1()) {
      set_field1(from.field1());
    }
    if (from.has_field2()) {
      set_field2(from.field2());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
