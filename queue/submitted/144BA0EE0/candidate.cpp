// iblis: std:c++17
// bgs::protocol::channel::v2::PublicChannelState::Clear, as protoc wrote it in channel_types.pb.cc
// (Source/Proto/README.md; drafted by tools/protogen.py).
// The switches below are what link-time code generation did here, not part of the source.
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace account { namespace v1 { class AccountId; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::account::v1::AccountId>::Clear();   // 0x0000000144BB4D80
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace v2 { class Attribute; }}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::v2::Attribute>::Clear();   // 0x0000000144AA3670
}  // namespace protobuf
}  // namespace google

#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BA0EE0
void bgs::protocol::channel::v2::PublicChannelState::Clear() {
  if (_has_bits_[0 / 32] & 3) {
    if (has_identity()) {
      if (identity_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        identity_->clear();
      }
    }
    locale_ = 0u;
  }
  search_attribute_.Clear();
  reservation_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
