// iblis: std:c++17
// protobuf_AddDesc_rpc_5fexternal_2fv1_2flimited_5ftime_5fevent_2eproto, as protoc writes it in limited_time_event.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/limited_time_event.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace classic { namespace protocol { namespace external { namespace v1 { namespace limited_time_event {

// 0x00000001453FB350
void protobuf_AddDesc_rpc_5fexternal_2fv1_2flimited_5ftime_5fevent_2eproto() {
  static bool already_here = false;
  if (already_here) return;
  already_here = true;
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\limited_time_event.pb.cc"
  GOOGLE_CHECK(::google::protobuf::internal::IsStartupProtobufLibraryStarted());
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\pb_rpc_external\\rpc_external\\v1\\limited_time_event.pb.cc"
  GOOGLE_CHECK(!::google::protobuf::internal::IsStartupProtobufLibraryComplete());
  GOOGLE_PROTOBUF_VERIFY_VERSION;

  ::classic::protocol::protobuf_AddDesc_rpc_5fexternal_2fheader_2eproto();
  ::classic::protocol::common_client::v1::limited_time_event::protobuf_AddDesc_rpc_5fexternal_2fv1_2flimited_5ftime_5fevent_5fcommon_2eproto();   // 0x0000000145683EF0
  SetLimitedTimeEventStatusRequest::default_instance_ = new SetLimitedTimeEventStatusRequest();
  SetLimitedTimeEventStatusResponse::default_instance_ = new SetLimitedTimeEventStatusResponse();
  SetLimitedTimeEventStatusRequest::default_instance_->InitAsDefaultInstance();
  SetLimitedTimeEventStatusResponse::default_instance_->InitAsDefaultInstance();
  ::google::protobuf::internal::OnShutdown(&protobuf_ShutdownFile_rpc_5fexternal_2fv1_2flimited_5ftime_5fevent_2eproto);
}

}}}}}
