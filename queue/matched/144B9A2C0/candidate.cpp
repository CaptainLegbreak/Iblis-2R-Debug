// iblis: std:c++17
// bgs::protocol::channel::v2::Member::Clear, as protoc wrote it in channel_types.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
// The switches below are what link-time code generation did here, not part of the source.
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace v2 { class Attribute; }}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::v2::Attribute>::Clear();   // 0x0000000144AA3670
}  // namespace protobuf
}  // namespace google

#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144B9A2C0
void bgs::protocol::channel::v2::Member::Clear() {
  if (_has_bits_[0 / 32] & 39) {
    if (has_id()) {
      if (id_ != NULL) id_->::bgs::protocol::account::v1::GameAccountHandle::Clear();
    }
    if (has_battle_tag()) {
      if (battle_tag_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        battle_tag_->clear();
      }
    }
    if (has_voice_id()) {
      if (voice_id_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        voice_id_->clear();
      }
    }
    account_id_ = GOOGLE_ULONGLONG(0);
  }
  role_.Clear();
  attribute_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
