// iblis: std:c++17
// bgs::protocol::channel::v1::ChannelState::MergeFrom, as protoc wrote it in channel_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { class Invitation; }}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::Invitation>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::Invitation>& other);   // 0x0000000144EA8D70
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { class Attribute; }}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::Attribute>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::Attribute>& other);   // 0x0000000144BBF630
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/channel_types.ltcg.h"

extern "C" void __cdecl _wassert(const wchar_t* szMessage, const wchar_t* szFile, unsigned int nLine);   // 0x0000000143A72220

// 0x0000000144E9F520
void bgs::protocol::channel::v1::ChannelState::MergeFrom(const ChannelState& from) {
#line 2331 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\channel_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  attribute_.MergeFrom(from.attribute_);
  invitation_.MergeFrom(from.invitation_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_max_members()) {
      set_max_members(from.max_members());
    }
    if (from.has_min_members()) {
      set_min_members(from.min_members());
    }
    if (from.has_reason()) {
      set_reason(from.reason());
    }
    if (from.has_privacy_level()) {
      set_privacy_level(from.privacy_level());
    }
    if (from.has_name()) {
      set_name(from.name());
    }
    if (from.has_channel_type()) {
      set_channel_type(from.channel_type());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_program()) {
      set_program(from.program());
    }
    if (from.has_subscribe_to_presence()) {
      set_subscribe_to_presence(from.subscribe_to_presence());
    }
  }
  _extensions_.MergeFrom(from._extensions_);
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
