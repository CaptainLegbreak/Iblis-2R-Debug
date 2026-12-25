// iblis: std:c++17
// classic::protocol::v1::game_proxy::UDPPacket::has_field11, as protoc writes it in game_proxy.pb.h.
#define IBLIS_KEPT_UDPPacket_has_field11
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/game_proxy.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014531B7E0
bool classic::protocol::v1::game_proxy::UDPPacket::has_field11() const {
  return (_has_bits_[0] & 0x00000040u) != 0;
}
