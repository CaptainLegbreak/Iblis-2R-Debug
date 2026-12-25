// iblis: std:c++17
// bgs::protocol::UnsignedFieldRestriction::MergeFrom, as protoc wrote it in field_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
namespace google {
namespace protobuf {
template <> void RepeatedField< ::google::protobuf::uint64>::Reserve(int new_size);   // 0x0000000144B854C0
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/field_options.ltcg.h"

// 0x0000000144E8CBB0
void bgs::protocol::UnsignedFieldRestriction::MergeFrom(const UnsignedFieldRestriction& from) {
#line 2436 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\field_options.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  exclude_.MergeFrom(from.exclude_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_limits()) {
      mutable_limits()->::bgs::protocol::UnsignedIntRange::MergeFrom(from.limits());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
