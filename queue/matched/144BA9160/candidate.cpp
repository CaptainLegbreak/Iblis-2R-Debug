// iblis: std:c++17
// bgs::protocol::channel::v2::ChannelInvitation::InitAsDefaultInstance, as protoc writes it in channel_types.pb.cc.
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

// 0x0000000144BA9160
void bgs::protocol::channel::v2::ChannelInvitation::InitAsDefaultInstance() {
  inviter_ = const_cast< ::bgs::protocol::channel::v2::MemberDescription*>(&::bgs::protocol::channel::v2::MemberDescription::default_instance());
  invitee_ = const_cast< ::bgs::protocol::channel::v2::MemberDescription*>(&::bgs::protocol::channel::v2::MemberDescription::default_instance());
  channel_ = const_cast< ::bgs::protocol::channel::v2::ChannelDescription*>(&::bgs::protocol::channel::v2::ChannelDescription::default_instance());
  slot_ = const_cast< ::bgs::protocol::channel::v2::ChannelSlot*>(&::bgs::protocol::channel::v2::ChannelSlot::default_instance());
}
