// iblis: std:c++17
// classic::protocol::external::v1::game_management::GameMatchmakeResponse::MergeFrom, as protoc writes it in game_management.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/game_management.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014540C1A0
void classic::protocol::external::v1::game_management::GameMatchmakeResponse::MergeFrom(const GameMatchmakeResponse& from) {
#line 5987 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\game_management.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_field1()) {
      mutable_field1()->::classic::protocol::external::v1::game_management::GameListInfo::MergeFrom(from.field1());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
