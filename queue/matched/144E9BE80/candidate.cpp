// iblis: std:c++17
// bgs::protocol::channel::v1::Message::SharedCtor, as protoc wrote it in channel_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/channel_types.ltcg.h"

// 0x0000000144E9BE80
void bgs::protocol::channel::v1::Message::SharedCtor() {
  _cached_size_ = 0;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
