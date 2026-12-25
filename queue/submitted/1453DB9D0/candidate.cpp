// iblis: std:c++17
// protobuf_AddDesc_rpc_5fexternal_2fv1_2fterror_5fzones_2eproto, as protoc writes it in terror_zones.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/terror_zones.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace classic { namespace protocol { namespace external { namespace v1 { namespace terror_zones {

// 0x00000001453DB9D0
void protobuf_AddDesc_rpc_5fexternal_2fv1_2fterror_5fzones_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\terror_zones.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\terror_zones.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::classic::protocol::protobuf_AddDesc_rpc_5fexternal_2fheader_2eproto();
  TerrorZonesEnabled::default_instance_ = new TerrorZonesEnabled();
  TerrorZonesEnabledPerDifficulty::default_instance_ = new TerrorZonesEnabledPerDifficulty();
  TerrorZonesEnabledPerGameMode::default_instance_ = new TerrorZonesEnabledPerGameMode();
  TerrorZonesMessageRequest::default_instance_ = new TerrorZonesMessageRequest();
  TerrorZonesEnabled::default_instance_->InitAsDefaultInstance();
  TerrorZonesEnabledPerDifficulty::default_instance_->InitAsDefaultInstance();
  TerrorZonesEnabledPerGameMode::default_instance_->InitAsDefaultInstance();
  TerrorZonesMessageRequest::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_rpc_5fexternal_2fv1_2fterror_5fzones_2eproto);
}

}}}}}
