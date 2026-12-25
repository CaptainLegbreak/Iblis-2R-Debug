// iblis: std:c++17
// bgs::protocol::channel::v2::ChannelDescription::clear_state_type, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144BA48D0
void bgs::protocol::channel::v2::ChannelDescription::clear_state_type() {
  switch(state_type_case()) {
    case kPublicChannelState: {
      delete state_type_.public_channel_state_;
      break;
    }
    case STATE_TYPE_NOT_SET: {
      break;
    }
  }
  _oneof_case_[0] = STATE_TYPE_NOT_SET;
}
