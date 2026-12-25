// bgs::protocol::channel::v2::UniqueChannelType::Clear, as protoc wrote it in channel_types.pb.cc
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144B96FD0
void bgs::protocol::channel::v2::UniqueChannelType::Clear() {
  if (_has_bits_[0 / 32] & 3) {
    program_ = 0u;
    if (has_channel_type()) {
      if (channel_type_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        channel_type_->clear();
      }
    }
  }
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
