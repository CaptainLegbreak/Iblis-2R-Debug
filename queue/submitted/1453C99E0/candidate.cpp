// iblis: std:c++17
// protobuf_AddDesc_rpc_5fexternal_2fv1_2fgeneric_5fresource_2eproto, as protoc writes it in generic_resource.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/generic_resource.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace classic { namespace protocol { namespace external { namespace v1 { namespace generic_resource {

// 0x00000001453C99E0
void protobuf_AddDesc_rpc_5fexternal_2fv1_2fgeneric_5fresource_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 42 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\generic_resource.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\generic_resource.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  SourceData::default_instance_ = new SourceData();
  GenericResourceRequest::default_instance_ = new GenericResourceRequest();
  LocaleData::default_instance_ = new LocaleData();
  ResourceData::default_instance_ = new ResourceData();
  GenericResourceResponse::default_instance_ = new GenericResourceResponse();
  SetAvailableResourcesRequest::default_instance_ = new SetAvailableResourcesRequest();
  SetAvailableResourcesResponse::default_instance_ = new SetAvailableResourcesResponse();
  SourceData::default_instance_->InitAsDefaultInstance();
  GenericResourceRequest::default_instance_->InitAsDefaultInstance();
  LocaleData::default_instance_->InitAsDefaultInstance();
  ResourceData::default_instance_->InitAsDefaultInstance();
  GenericResourceResponse::default_instance_->InitAsDefaultInstance();
  SetAvailableResourcesRequest::default_instance_->InitAsDefaultInstance();
  SetAvailableResourcesResponse::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_rpc_5fexternal_2fv1_2fgeneric_5fresource_2eproto);
}

}}}}}
