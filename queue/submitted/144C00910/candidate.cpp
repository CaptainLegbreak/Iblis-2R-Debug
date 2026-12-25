// iblis: std:c++17
// bgs::protocol::v2::AttributeFilter::MergeFrom, as protoc wrote it in attribute_types.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/api/client/v2/attribute_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143D19080 instance:GenericTypeHandler<bgs::protocol::v2::Attribute>::New

// 0x00000001448E84F0 instance:RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<bgs::protocol::v2::Attribute>::TypeHandler>

extern "C" void __cdecl _wassert(const wchar_t*, const wchar_t*, unsigned);   // 0x0000000143A72220

// 0x0000000144C00910
void bgs::protocol::v2::AttributeFilter::MergeFrom(const AttributeFilter& from) {
#line 1179 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\attribute_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  attribute_.MergeFrom(from.attribute_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_op()) {
      set_op(from.op());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
