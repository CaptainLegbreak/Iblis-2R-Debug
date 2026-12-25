// iblis: std:c++17
// bgs::protocol::channel::v1::ChannelState::mutable_channel_type, as protoc writes it in channel_types.pb.cc.
#define IBLIS_KEPT_ChannelState_mutable_channel_type
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/channel_types.pb.h"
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
#include "bgs/low/pb/client/channel_types.ltcg.h"

// 0x0000000144EAA150
::google::protobuf::string* bgs::protocol::channel::v1::ChannelState::mutable_channel_type() {
  set_has_channel_type();
  if (channel_type_ == _default_channel_type_) {
    channel_type_ = new ::google::protobuf::string(*_default_channel_type_);
  }
  // @@protoc_insertion_point(field_mutable:bgs.protocol.channel.v1.ChannelState.channel_type)
  return channel_type_;
}
