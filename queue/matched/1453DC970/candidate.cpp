// iblis: std:c++17
// classic::protocol::external::v1::terror_zones::TerrorZonesEnabledPerDifficulty::MergeFrom, as protoc writes it in terror_zones.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/terror_zones.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453DC970
void classic::protocol::external::v1::terror_zones::TerrorZonesEnabledPerDifficulty::MergeFrom(const TerrorZonesEnabledPerDifficulty& from) {
#line 511 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\terror_zones.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_field1()) {
      mutable_field1()->::classic::protocol::external::v1::terror_zones::TerrorZonesEnabled::MergeFrom(from.field1());
    }
    if (from.has_field2()) {
      mutable_field2()->::classic::protocol::external::v1::terror_zones::TerrorZonesEnabled::MergeFrom(from.field2());
    }
    if (from.has_field3()) {
      mutable_field3()->::classic::protocol::external::v1::terror_zones::TerrorZonesEnabled::MergeFrom(from.field3());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
