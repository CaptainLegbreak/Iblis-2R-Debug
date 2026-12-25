// iblis: std:c++17
// classic::protocol::v1::leaderboard::GetServerTimeResponse::has_field1, as protoc writes it in leaderboard.pb.h.
#define IBLIS_KEPT_GetServerTimeResponse_has_field1
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/leaderboard.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143CDCE60
bool classic::protocol::v1::leaderboard::GetServerTimeResponse::has_field1() const {
  return (_has_bits_[0] & 0x00000001u) != 0;
}
