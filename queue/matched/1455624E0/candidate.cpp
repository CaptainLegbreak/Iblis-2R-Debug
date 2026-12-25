// iblis: std:c++17
// protobuf_AddDesc_rpc_5fexternal_2fv1_2fgame_5fproxy_2eproto, as protoc writes it in game_proxy.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/game_proxy.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace classic { namespace protocol { namespace v1 { namespace game_proxy {

// 0x00000001455624E0
void protobuf_AddDesc_rpc_5fexternal_2fv1_2fgame_5fproxy_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 42 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\game_proxy.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\game_proxy.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::classic::protocol::protobuf_AddDesc_rpc_5fexternal_2fheader_2eproto();
  EchoPacket::default_instance_ = new EchoPacket();
  NatPacket::default_instance_ = new NatPacket();
  AddressInfo::default_instance_ = new AddressInfo();
  UDPPacket::default_instance_ = new UDPPacket();
  Packet::default_instance_ = new Packet();
  NewClientRequest::default_instance_ = new NewClientRequest();
  DelClientRequest::default_instance_ = new DelClientRequest();
  DisconnectClientRequest::default_instance_ = new DisconnectClientRequest();
  EchoPacket::default_instance_->InitAsDefaultInstance();
  NatPacket::default_instance_->InitAsDefaultInstance();
  AddressInfo::default_instance_->InitAsDefaultInstance();
  UDPPacket::default_instance_->InitAsDefaultInstance();
  Packet::default_instance_->InitAsDefaultInstance();
  NewClientRequest::default_instance_->InitAsDefaultInstance();
  DelClientRequest::default_instance_->InitAsDefaultInstance();
  DisconnectClientRequest::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_rpc_5fexternal_2fv1_2fgame_5fproxy_2eproto);
}

}}}}
