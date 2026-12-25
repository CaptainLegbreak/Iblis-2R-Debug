// iblis: std:c++17
// bgs::protocol::presence::v1::FieldKey::MergeFrom, as protoc wrote it in presence_types.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/presence_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BC1D40
void bgs::protocol::presence::v1::FieldKey::MergeFrom(const FieldKey& from) {
#line 878 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_program()) {
      set_program(from.program());
    }
    if (from.has_group()) {
      set_group(from.group());
    }
    if (from.has_field()) {
      set_field(from.field());
    }
    if (from.has_unique_id()) {
      set_unique_id(from.unique_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
