// iblis: std:c++17
// bgs::protocol::connection::v1::EchoRequest::MergeFrom, as protoc wrote it in connection_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/connection_service.ltcg.h"

// 0x0000000144E45B90
void bgs::protocol::connection::v1::EchoRequest::MergeFrom(const EchoRequest& from) {
#line 3289 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\connection_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_time()) {
      set_time(from.time());
    }
    if (from.has_network_only()) {
      set_network_only(from.network_only());
    }
    if (from.has_payload()) {
      set_payload(from.payload());
    }
    if (from.has_forward()) {
      mutable_forward()->::bgs::protocol::ProcessId::MergeFrom(from.forward());
    }
    if (from.has_forward_client_id()) {
      set_forward_client_id(from.forward_client_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
