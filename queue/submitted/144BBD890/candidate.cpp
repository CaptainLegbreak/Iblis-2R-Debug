// iblis: std:c++17
// bgs::protocol::AttributeFilter::MergeFrom, as protoc wrote it in attribute_types.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/attribute_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144951E10 instance:GenericTypeHandler<bgs::protocol::Attribute>::New

// 0x000000014494A6F0 instance:RepeatedPtrFieldBase::MergeFrom<google::protobuf::RepeatedPtrField<bgs::protocol::Attribute>::TypeHandler>

extern "C" void __cdecl _wassert(const wchar_t*, const wchar_t*, unsigned);   // 0x0000000143A72220

// 0x0000000144BBD890
void bgs::protocol::AttributeFilter::MergeFrom(const AttributeFilter& from) {
#line 1307 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\attribute_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  attribute_.MergeFrom(from.attribute_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_op()) {
      set_op(from.op());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
