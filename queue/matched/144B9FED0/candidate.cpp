// bgs::protocol::channel::v2::ChannelMessage::Clear, as protoc wrote it in channel_types.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
// The switches below are what link-time code generation did here, not part of the source.
#define IBLIS_REPEATED_CLEAR __declspec(noinline)
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144B9FED0
void bgs::protocol::channel::v2::ChannelMessage::Clear() {
  if (_has_bits_[0 / 32] & 11) {
    if (has_author_id()) {
      if (author_id_ != NULL) author_id_->::bgs::protocol::account::v1::GameAccountHandle::Clear();
    }
    if (has_content()) {
      if (content_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        content_->clear();
      }
    }
    creation_time_ = GOOGLE_ULONGLONG(0);
  }
  attribute_.Clear();   // 0x00000001448D9DE0
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
