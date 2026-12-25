// iblis: std:c++17
// bgs::protocol::channel::v2::FindChannelOptions::MergeFrom, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace account { namespace v1 { class AccountId; }}}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::account::v1::AccountId>::MergeFrom(const RepeatedPtrField& other);   // 0x0000000144BB5460
}  // namespace protobuf
}  // namespace google

#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

namespace google {
namespace protobuf {
namespace internal {
typedef GenericTypeHandler< ::bgs::protocol::v2::Attribute> ElementHandler;
template <> void RepeatedPtrFieldBase:: MergeFrom<ElementHandler>(const RepeatedPtrFieldBase& other);   // 0x00000001448E84F0
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000144B9DF80
void bgs::protocol::channel::v2::FindChannelOptions::MergeFrom(const FindChannelOptions& from) {
#line 4001 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  search_attribute_.MergeFrom(from.search_attribute_);
  reservation_.MergeFrom(from.reservation_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_type()) {
      mutable_type()->::bgs::protocol::channel::v2::UniqueChannelType::MergeFrom(from.type());
    }
    if (from.has_identity()) {
      set_identity(from.identity());
    }
    if (from.has_locale()) {
      set_locale(from.locale());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
