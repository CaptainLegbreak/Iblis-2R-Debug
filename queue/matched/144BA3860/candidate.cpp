// iblis: std:c++17
// bgs::protocol::channel::v2::ChannelDescription::MergeFrom, as protoc wrote it in channel_types.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143D19080 instance:GenericTypeHandler<bgs::protocol::v2::Attribute>::New

// 0x00000001448E84F0 instance:RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<bgs::protocol::v2::Attribute>::TypeHandler>

extern "C" void __cdecl _wassert(const wchar_t*, const wchar_t*, unsigned);   // 0x0000000143A72220

// 0x0000000144BA3860
void bgs::protocol::channel::v2::ChannelDescription::MergeFrom(const ChannelDescription& from) {
#line 6091 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  attribute_.MergeFrom(from.attribute_);
  switch (from.state_type_case()) {
    case kPublicChannelState: {
      mutable_public_channel_state()->::bgs::protocol::channel::v2::PublicChannelState::MergeFrom(from.public_channel_state());
      break;
    }
    case STATE_TYPE_NOT_SET: {
      break;
    }
  }
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_id()) {
      mutable_id()->::bgs::protocol::channel::v2::ChannelId::MergeFrom(from.id());
    }
    if (from.has_type()) {
      mutable_type()->::bgs::protocol::channel::v2::UniqueChannelType::MergeFrom(from.type());
    }
    if (from.has_name()) {
      set_name(from.name());
    }
    if (from.has_privacy_level()) {
      set_privacy_level(from.privacy_level());
    }
    if (from.has_member_count()) {
      set_member_count(from.member_count());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
