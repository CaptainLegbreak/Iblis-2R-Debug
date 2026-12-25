// iblis: std:c++17
// bgs::protocol::channel::v2::CreateChannelServerOptions::MergeFrom, as protoc wrote it in channel_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace channel { namespace v2 { class CreateMemberOptions; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::channel::v2::CreateMemberOptions>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::channel::v2::CreateMemberOptions>& other);   // 0x0000000144EEDB10
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace v2 { class Attribute; }}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::v2::Attribute>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::v2::Attribute>& other);   // 0x0000000144BB5490
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/server/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/server/v2/channel_types.ltcg.h"

extern "C" void __cdecl _wassert(const wchar_t* szMessage, const wchar_t* szFile, unsigned int nLine);   // 0x0000000143A72220

// 0x0000000144EE69F0
void bgs::protocol::channel::v2::CreateChannelServerOptions::MergeFrom(const CreateChannelServerOptions& from) {
#line 669 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\server\\v2\\channel_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  attribute_.MergeFrom(from.attribute_);
  member_.MergeFrom(from.member_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_type()) {
      mutable_type()->::bgs::protocol::channel::v2::UniqueChannelType::MergeFrom(from.type());
    }
    if (from.has_name()) {
      set_name(from.name());
    }
    if (from.has_privacy_level()) {
      set_privacy_level(from.privacy_level());
    }
    if (from.has_collection_id()) {
      set_collection_id(from.collection_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
