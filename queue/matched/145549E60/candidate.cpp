// iblis: std:c++17
// protobuf_AddDesc_rpc_5fexternal_2fv1_2fnetwork_2eproto, as protoc writes it in network.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/network.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace classic { namespace protocol { namespace v1 { namespace network {

// 0x0000000145549E60
void protobuf_AddDesc_rpc_5fexternal_2fv1_2fnetwork_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\network.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\network.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::classic::protocol::protobuf_AddDesc_rpc_5fexternal_2fheader_2eproto();
  UDPTestRequest::default_instance_ = new UDPTestRequest();
  UDPTestResponse::default_instance_ = new UDPTestResponse();
  SendUDPRequest::default_instance_ = new SendUDPRequest();
  SendUDPResponse::default_instance_ = new SendUDPResponse();
  EchoServerInfo::default_instance_ = new EchoServerInfo();
  EchoServerListResponse::default_instance_ = new EchoServerListResponse();
  UDPTestRequest::default_instance_->InitAsDefaultInstance();
  UDPTestResponse::default_instance_->InitAsDefaultInstance();
  SendUDPRequest::default_instance_->InitAsDefaultInstance();
  SendUDPResponse::default_instance_->InitAsDefaultInstance();
  EchoServerInfo::default_instance_->InitAsDefaultInstance();
  EchoServerListResponse::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_rpc_5fexternal_2fv1_2fnetwork_2eproto);
}

}}}}
