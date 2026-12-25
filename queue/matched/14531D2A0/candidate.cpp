// iblis: std:c++17
// classic::protocol::v1::game_proxy::UDPPacket::set_field12, as protoc writes it in game_proxy.pb.h.
#define IBLIS_KEPT_UDPPacket_set_field12
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/game_proxy.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x000000014531D2A0
void classic::protocol::v1::game_proxy::UDPPacket::set_field12(::classic::protocol::v1::game_proxy::UDPType value) {
#line 1586 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\game_proxy.pb.h"
  assert(::classic::protocol::v1::game_proxy::UDPType_IsValid(value));
  set_has_field12();
  field12_ = value;
  // @@protoc_insertion_point(field_set:classic.protocol.v1.game_proxy.UDPPacket.field12)
}
