// iblis: std:c++17
// bgs::protocol::connection::v1::ConnectResponse::MergeFrom, as protoc wrote it in connection_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/connection_service.ltcg.h"

// 0x0000000144E41AF0
void bgs::protocol::connection::v1::ConnectResponse::MergeFrom(const ConnectResponse& from) {
#line 1980 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\connection_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_server_id()) {
      mutable_server_id()->::bgs::protocol::ProcessId::MergeFrom(from.server_id());
    }
    if (from.has_client_id()) {
      mutable_client_id()->::bgs::protocol::ProcessId::MergeFrom(from.client_id());
    }
    if (from.has_bind_result()) {
      set_bind_result(from.bind_result());
    }
    if (from.has_bind_response()) {
      mutable_bind_response()->::bgs::protocol::connection::v1::BindResponse::MergeFrom(from.bind_response());
    }
    if (from.has_content_handle_array()) {
      mutable_content_handle_array()->::bgs::protocol::connection::v1::ConnectionMeteringContentHandles::MergeFrom(from.content_handle_array());
    }
    if (from.has_server_time()) {
      set_server_time(from.server_time());
    }
    if (from.has_use_bindless_rpc()) {
      set_use_bindless_rpc(from.use_bindless_rpc());
    }
    if (from.has_binary_content_handle_array()) {
      mutable_binary_content_handle_array()->::bgs::protocol::connection::v1::ConnectionMeteringContentHandles::MergeFrom(from.binary_content_handle_array());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_ciid()) {
      set_ciid(from.ciid());
    }
    if (from.has_connected_region()) {
      set_connected_region(from.connected_region());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
