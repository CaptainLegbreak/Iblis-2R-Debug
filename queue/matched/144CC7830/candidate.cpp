// iblis: std:c++17
// bgs::protocol::block_list::v1::client::UnblockPlayerRequest::MergeFrom, as protoc wrote it in block_list_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/block_list_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144CC7830
void bgs::protocol::block_list::v1::client::UnblockPlayerRequest::MergeFrom(const UnblockPlayerRequest& from) {
#line 1676 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v1\\block_list_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_options()) {
      mutable_options()->::bgs::protocol::block_list::v1::client::UnblockPlayerOptions::MergeFrom(from.options());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
