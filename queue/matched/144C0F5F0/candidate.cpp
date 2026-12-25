// iblis: std:c++17
// bgs::protocol::channel::v2::GetChannelResponse::MergeFrom, as protoc wrote it in channel_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C0F5F0
void bgs::protocol::channel::v2::GetChannelResponse::MergeFrom(const GetChannelResponse& from) {
#line 2592 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_channel()) {
      mutable_channel()->::bgs::protocol::channel::v2::Channel::MergeFrom(from.channel());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
