// iblis: std:c++17
// bgs::protocol::friends::v2::client::Friend::MergeFrom, as protoc wrote it in friends_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace bgs { namespace protocol { namespace v2 { class Attribute; }}}
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::bgs::protocol::v2::Attribute>::MergeFrom(const RepeatedPtrField< ::bgs::protocol::v2::Attribute>& other);   // 0x0000000144BB5490
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/friends_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/friends_types.ltcg.h"

// 0x0000000144C6A9A0
void bgs::protocol::friends::v2::client::Friend::MergeFrom(const Friend& from) {
#line 4035 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\friends_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  attributes_.MergeFrom(from.attributes_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_id()) {
      set_id(from.id());
    }
    if (from.has_level()) {
      set_level(from.level());
    }
    if (from.has_battle_tag()) {
      set_battle_tag(from.battle_tag());
    }
    if (from.has_full_name()) {
      set_full_name(from.full_name());
    }
    if (from.has_creation_time_s()) {
      set_creation_time_s(from.creation_time_s());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
