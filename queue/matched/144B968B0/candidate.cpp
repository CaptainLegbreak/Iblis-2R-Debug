// iblis: std:c++17
// bgs::protocol::channel::v2::ChannelId::SharedCtor, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B968B0
void bgs::protocol::channel::v2::ChannelId::SharedCtor() {
  _cached_size_ = 0;
  host_ = NULL;
  id_ = 0u;
  region_ = 0u;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
