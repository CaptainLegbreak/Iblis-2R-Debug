// iblis: std:c++17
// bgs::protocol::StringFieldRestriction::MergeFrom, as protoc wrote it in field_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/repeated_field.h"
class String_1400357E0; 
namespace google {
namespace protobuf {
template <> void RepeatedPtrField< ::String_1400357E0>::MergeFrom(const RepeatedPtrField< ::String_1400357E0>& other);   // 0x0000000143C22C40
}  // namespace protobuf
}  // namespace google

#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/field_options.ltcg.h"

// 0x0000000144E8E410
void bgs::protocol::StringFieldRestriction::MergeFrom(const StringFieldRestriction& from) {
#line 2973 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\field_options.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  exclude_.MergeFrom(from.exclude_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_size()) {
      mutable_size()->::bgs::protocol::UnsignedIntRange::MergeFrom(from.size());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
