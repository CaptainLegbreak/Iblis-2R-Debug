// iblis: std:c++17
// bgs::protocol::ContentHandle::MergeFrom, as protoc wrote it in content_handle_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/content_handle_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/content_handle_types.ltcg.h"

// 0x0000000144CB5800
void bgs::protocol::ContentHandle::MergeFrom(const ContentHandle& from) {
#line 455 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\content_handle_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_region()) {
      set_region(from.region());
    }
    if (from.has_usage()) {
      set_usage(from.usage());
    }
    if (from.has_hash()) {
      set_hash(from.hash());
    }
    if (from.has_proto_url()) {
      set_proto_url(from.proto_url());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
