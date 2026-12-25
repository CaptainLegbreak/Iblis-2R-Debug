// iblis: std:c++17
// protobuf_AddDesc_rpc_5fexternal_2fv1_2fstats_2eproto, as protoc writes it in stats.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/stats.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace classic { namespace protocol { namespace v1 { namespace stats {

// 0x000000014568D420
void protobuf_AddDesc_rpc_5fexternal_2fv1_2fstats_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\stats.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\stats.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::classic::protocol::protobuf_AddDesc_rpc_5fexternal_2fheader_2eproto();
  GetAuroraProfileByToonRequest::default_instance_ = new GetAuroraProfileByToonRequest();
  GetStatResponse::default_instance_ = new GetStatResponse();
  PushStatRequest::default_instance_ = new PushStatRequest();
  GetAuroraProfileByToonRequest::default_instance_->InitAsDefaultInstance();
  GetStatResponse::default_instance_->InitAsDefaultInstance();
  PushStatRequest::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_rpc_5fexternal_2fv1_2fstats_2eproto);
}

}}}}
