// iblis: std:c++17
// bgs::protocol::channel::v2::ChannelSlot::SharedCtor, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BA5F90
void bgs::protocol::channel::v2::ChannelSlot::SharedCtor() {
  _cached_size_ = 0;
  reserved_ = false;
  rejoin_ = false;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
