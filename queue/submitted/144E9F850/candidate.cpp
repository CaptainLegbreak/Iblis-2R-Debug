// iblis: std:c++17
// bgs::protocol::channel::v1::ChannelState::Clear, as protoc wrote it in channel_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { class Attribute; }}
namespace bgs { namespace protocol { class Invitation; }}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::Attribute>::Clear();   // 0x0000000144AA3650
template <> void RepeatedPtrField< ::bgs::protocol::Invitation>::Clear();   // 0x0000000144EA8A50
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/channel_types.ltcg.h"

// 0x0000000144E9F850
void bgs::protocol::channel::v1::ChannelState::Clear() {
  _extensions_.Clear();
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<ChannelState*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  if (_has_bits_[0 / 32] & 243) {
    ZR_(max_members_, min_members_);
    reason_ = 0u;
    privacy_level_ = 1;
    if (has_name()) {
      if (name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        name_->clear();
      }
    }
    if (has_channel_type()) {
      if (channel_type_ != _default_channel_type_) {
        channel_type_->assign(*_default_channel_type_);
      }
    }
  }
  if (_has_bits_[8 / 32] & 768) {
    program_ = 0u;
    subscribe_to_presence_ = true;
  }

#undef OFFSET_OF_FIELD_
#undef ZR_

  attribute_.Clear();
  invitation_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
