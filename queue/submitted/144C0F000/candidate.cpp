// iblis: std:c++17
// bgs::protocol::channel::v2::GetChannelRequest::SharedCtor, as protoc wrote it in channel_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C0F000
void bgs::protocol::channel::v2::GetChannelRequest::SharedCtor() {
  _cached_size_ = 0;
  agent_id_ = NULL;
  channel_id_ = NULL;
  fetch_attributes_ = false;
  fetch_members_ = false;
  fetch_invitations_ = false;
  fetch_roles_ = false;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
