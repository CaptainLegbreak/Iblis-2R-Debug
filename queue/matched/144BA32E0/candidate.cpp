// iblis: std:c++17
// bgs::protocol::channel::v2::Channel::InitAsDefaultInstance, as protoc writes it in channel_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace channel {
namespace v2 {

namespace {

struct ChannelOneofInstance {
  const ::bgs::protocol::channel::v2::PublicChannelState* public_channel_state_;
}* Channel_default_oneof_instance_ = NULL;

}  // namespace

// 0x0000000144BA32E0
void Channel::InitAsDefaultInstance() {
  id_ = const_cast< ::bgs::protocol::channel::v2::ChannelId*>(&::bgs::protocol::channel::v2::ChannelId::default_instance());
  type_ = const_cast< ::bgs::protocol::channel::v2::UniqueChannelType*>(&::bgs::protocol::channel::v2::UniqueChannelType::default_instance());
  role_set_ = const_cast< ::bgs::protocol::channel::ChannelRoleSet*>(&::bgs::protocol::channel::ChannelRoleSet::default_instance());
  Channel_default_oneof_instance_->public_channel_state_ = const_cast< ::bgs::protocol::channel::v2::PublicChannelState*>(&::bgs::protocol::channel::v2::PublicChannelState::default_instance());
}

}
}
}
}
