// iblis: std:c++17
// bgs::protocol::channel::v2::ChannelDescription::SharedDtor, as protoc wrote it in channel_types.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BA4740
IBLIS_SHDTOR void bgs::protocol::channel::v2::ChannelDescription::SharedDtor() {
  if (name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete name_;
  }
  if (has_state_type()) {
    clear_state_type();
  }
  if (this != default_instance_) {
    delete id_;
    delete type_;
  }
}
