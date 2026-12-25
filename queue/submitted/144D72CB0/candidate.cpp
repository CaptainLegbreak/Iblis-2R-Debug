// iblis: std:c++17
// bgs::protocol::channel::ChannelRoleSet::MergeFrom, as protoc wrote it in channel_role_set.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace google {
namespace protobuf {
template <> void RepeatedField< ::google::protobuf::uint32>::Reserve(int new_size);   // 0x0000000143BFE4F0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace channel { class ChannelRole; }}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::channel::ChannelRole>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::channel::ChannelRole>& other);   // 0x0000000144D75520
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_role_set.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/channel_role_set.ltcg.h"

// 0x0000000144D72CB0
void bgs::protocol::channel::ChannelRoleSet::MergeFrom(const ChannelRoleSet& from) {
#line 1542 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\channel_role_set.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  role_.MergeFrom(from.role_);
  default_role_.MergeFrom(from.default_role_);
  if (from._has_bits_[2 / 32] & (0xffu << (2 % 32))) {
    if (from.has_name()) {
      set_name(from.name());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
