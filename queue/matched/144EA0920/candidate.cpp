// iblis: std:c++17
// bgs::protocol::channel::v1::ChannelState::SharedCtor, as protoc wrote it in channel_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/channel_types.ltcg.h"

// 0x0000000144EA0920
void bgs::protocol::channel::v1::ChannelState::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  max_members_ = 0u;
  min_members_ = 0u;
  reason_ = 0u;
  privacy_level_ = 1;
  name_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  channel_type_ = const_cast< ::google::protobuf::string*>(_default_channel_type_);
  program_ = 0u;
  subscribe_to_presence_ = true;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
