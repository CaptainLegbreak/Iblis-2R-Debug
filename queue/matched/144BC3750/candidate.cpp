// iblis: std:c++17
// bgs::protocol::presence::v1::FieldOperation::MergeFrom, as protoc wrote it in presence_types.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/presence_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

extern "C" void __cdecl _wassert(const wchar_t*, const wchar_t*, unsigned);   // 0x0000000143A72220

// 0x0000000144BC3750
void bgs::protocol::presence::v1::FieldOperation::MergeFrom(const FieldOperation& from) {
#line 1462 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_field()) {
      mutable_field()->::bgs::protocol::presence::v1::Field::MergeFrom(from.field());
    }
    if (from.has_operation()) {
      set_operation(from.operation());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
