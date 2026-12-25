// iblis: std:c++17
// protobuf_AddDesc_rpc_5fexternal_2fv1_2fhttp_5fproxy_2eproto, as protoc writes it in http_proxy.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/http_proxy.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace classic { namespace protocol { namespace external { namespace v1 { namespace http_proxy {

// 0x00000001454CF310
void protobuf_AddDesc_rpc_5fexternal_2fv1_2fhttp_5fproxy_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\http_proxy.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\http_proxy.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  Header::default_instance_ = new Header();
  PerformRequest::default_instance_ = new PerformRequest();
  PerformResponse::default_instance_ = new PerformResponse();
  Header::default_instance_->InitAsDefaultInstance();
  PerformRequest::default_instance_->InitAsDefaultInstance();
  PerformResponse::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_rpc_5fexternal_2fv1_2fhttp_5fproxy_2eproto);
}

}}}}}
