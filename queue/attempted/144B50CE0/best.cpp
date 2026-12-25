// iblis: std:c++17
// bgs::protocol::account::v1::AccountFieldTags::MergeFrom, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace account { namespace v1 { class RegionTag; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::account::v1::RegionTag>::MergeFrom(const RepeatedPtrField& other);   // 0x0000000144B851C0
}  // namespace protobuf
}  // namespace google

#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

namespace google {
namespace protobuf {
namespace internal {
typedef GenericTypeHandler< ::bgs::protocol::account::v1::ProgramTag> ElementHandler;
template <> void RepeatedPtrFieldBase:: MergeFrom<ElementHandler>(const RepeatedPtrFieldBase& other);   // 0x0000000144B7E820
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144B50CE0
void bgs::protocol::account::v1::AccountFieldTags::MergeFrom(const AccountFieldTags& from) {
#line 3873 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\account_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  game_level_info_tags_.MergeFrom(from.game_level_info_tags_);
  game_status_tags_.MergeFrom(from.game_status_tags_);
  game_account_tags_.MergeFrom(from.game_account_tags_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_account_level_info_tag()) {
      set_account_level_info_tag(from.account_level_info_tag());
    }
    if (from.has_privacy_info_tag()) {
      set_privacy_info_tag(from.privacy_info_tag());
    }
    if (from.has_parental_control_info_tag()) {
      set_parental_control_info_tag(from.parental_control_info_tag());
    }
    if (from.has_security_status_tag()) {
      set_security_status_tag(from.security_status_tag());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
