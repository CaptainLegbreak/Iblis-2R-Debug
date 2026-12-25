// iblis: std:c++17
// classic::protocol::v1::d2r_connection::AuthSessionRequest::has_field12, as protoc writes it in d2r_connection.pb.h.
#define IBLIS_KEPT_AuthSessionRequest_has_field12
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/d2r_connection.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453F75E0
bool classic::protocol::v1::d2r_connection::AuthSessionRequest::has_field12() const {
  return (_has_bits_[0] & 0x00000800u) != 0;
}
