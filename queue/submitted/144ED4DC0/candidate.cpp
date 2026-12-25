// iblis: std:c++17
// bgs::protocol::Role::MergeFrom, as protoc wrote it in role_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace google {
namespace protobuf {
template <> void RepeatedField< ::google::protobuf::uint32>::Reserve(int new_size);   // 0x0000000143BFE4F0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/repeated_field.h"
class String_1400357E0; 
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::String_1400357E0>::MergeFrom(const RepeatedPtrField< ::String_1400357E0>& other);   // 0x0000000143C22C40
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/role_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/role_types.ltcg.h"

// 0x0000000144ED4DC0
void bgs::protocol::Role::MergeFrom(const Role& from) {
#line 718 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\role_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  privilege_.MergeFrom(from.privilege_);
  assignable_role_.MergeFrom(from.assignable_role_);
  kickable_role_.MergeFrom(from.kickable_role_);
  removable_role_.MergeFrom(from.removable_role_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_id()) {
      set_id(from.id());
    }
    if (from.has_name()) {
      set_name(from.name());
    }
    if (from.has_required()) {
      set_required(from.required());
    }
    if (from.has_unique()) {
      set_unique(from.unique());
    }
    if (from.has_relegation_role()) {
      set_relegation_role(from.relegation_role());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
