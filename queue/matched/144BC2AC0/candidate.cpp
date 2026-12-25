// iblis: std:c++17
// bgs::protocol::presence::v1::Field::MergeFrom, as protoc wrote it in presence_types.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/presence_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BC2AC0
void bgs::protocol::presence::v1::Field::MergeFrom(const Field& from) {
#line 1160 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_key()) {
      mutable_key()->::bgs::protocol::presence::v1::FieldKey::MergeFrom(from.key());
    }
    if (from.has_value()) {
      mutable_value()->::bgs::protocol::Variant::MergeFrom(from.value());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
