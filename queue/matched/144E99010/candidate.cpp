// iblis: std:c++17
// bgs::protocol::BGSMessageOptions::MergeFrom, as protoc wrote it in message_options.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/message_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E99010
void bgs::protocol::BGSMessageOptions::MergeFrom(const BGSMessageOptions& from) {
#line 345 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\message_options.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_custom_select_shard()) {
      set_custom_select_shard(from.custom_select_shard());
    }
    if (from.has_custom_validator()) {
      set_custom_validator(from.custom_validator());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
