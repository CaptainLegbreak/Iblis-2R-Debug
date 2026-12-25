// iblis: std:c++17
// protobuf_AddDesc_rpc_5fexternal_2fv1_2fdiablo_5fclone_2eproto, as protoc writes it in diablo_clone.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/diablo_clone.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace classic { namespace protocol { namespace external { namespace v1 { namespace diablo_clone {

// 0x0000000145680AA0
void protobuf_AddDesc_rpc_5fexternal_2fv1_2fdiablo_5fclone_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\diablo_clone.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\diablo_clone.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::classic::protocol::protobuf_AddDesc_rpc_5fexternal_2fheader_2eproto();
  DiabloCloneMessageTier::default_instance_ = new DiabloCloneMessageTier();
  DiabloCloneMessageTierRequest::default_instance_ = new DiabloCloneMessageTierRequest();
  DiabloCloneMessageTier::default_instance_->InitAsDefaultInstance();
  DiabloCloneMessageTierRequest::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_rpc_5fexternal_2fv1_2fdiablo_5fclone_2eproto);
}

}}}}}
