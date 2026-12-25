// iblis: std:c++17
// classic::protocol::Header::has_field12, as protoc writes it in header.pb.h.
#define IBLIS_KEPT_Header_has_field12
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/header.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453C95D0
bool classic::protocol::Header::has_field12() const {
  return (_has_bits_[0] & 0x00000080u) != 0;
}
