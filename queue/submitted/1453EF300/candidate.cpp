// iblis: std:c++17
// classic::protocol::v1::d2r_connection::LoginResponse::MergeFrom, as protoc writes it in d2r_connection.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/d2r_connection.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453EF300
void classic::protocol::v1::d2r_connection::LoginResponse::MergeFrom(const LoginResponse& from) {
#line 5440 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\d2r_connection.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_field1()) {
      set_field1(from.field1());
    }
    if (from.has_field2()) {
      set_field2(from.field2());
    }
    if (from.has_field3()) {
      set_field3(from.field3());
    }
    if (from.has_field4()) {
      mutable_field4()->::classic::protocol::v1::game_version::GameUpdateRequest::MergeFrom(from.field4());
    }
  }
  mutable_unknown_fields()->append(from.unknown_fields());
}
