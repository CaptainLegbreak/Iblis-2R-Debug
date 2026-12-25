// iblis: std:c++17
// classic::protocol::v1::lobby::LobbyMember::has_field10, as protoc writes it in lobby.pb.h.
#define IBLIS_KEPT_LobbyMember_has_field10
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/lobby.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001452CE0A0
bool classic::protocol::v1::lobby::LobbyMember::has_field10() const {
  return (_has_bits_[0] & 0x00000200u) != 0;
}
