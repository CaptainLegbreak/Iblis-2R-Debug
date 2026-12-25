// iblis: std:c++17
// classic::protocol::external::v1::terror_zones::TerrorZonesMessageRequest::MergeFrom, as protoc writes it in terror_zones.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/terror_zones.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453DE030
void classic::protocol::external::v1::terror_zones::TerrorZonesMessageRequest::MergeFrom(const TerrorZonesMessageRequest& from) {
#line 1107 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\terror_zones.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  field2_.MergeFrom(from.field2_);
  field3_.MergeFrom(from.field3_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_field1()) {
      set_field1(from.field1());
    }
    if (from.has_field4()) {
      set_field4(from.field4());
    }
    if (from.has_field5()) {
      set_field5(from.field5());
    }
    if (from.has_field6()) {
      mutable_field6()->::classic::protocol::external::v1::terror_zones::TerrorZonesEnabledPerGameMode::MergeFrom(from.field6());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
