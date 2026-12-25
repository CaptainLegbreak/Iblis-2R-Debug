// iblis: std:c++17
// bgs::protocol::channel::v2::SetTypingIndicatorRequest::SharedCtor, as protoc wrote it in channel_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C17C20
void bgs::protocol::channel::v2::SetTypingIndicatorRequest::SharedCtor() {
  _cached_size_ = 0;
  agent_id_ = NULL;
  channel_id_ = NULL;
  action_ = 0;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
