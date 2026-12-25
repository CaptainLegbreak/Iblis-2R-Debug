// iblis: std:c++17
// protobuf_ShutdownFile_rpc_5fexternal_2fv1_2fd2r_5fconnection_2eproto, as protoc writes it in d2r_connection.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/d2r_connection.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

namespace classic { namespace protocol { namespace v1 { namespace d2r_connection {

// 0x00000001453E15D0
void protobuf_ShutdownFile_rpc_5fexternal_2fv1_2fd2r_5fconnection_2eproto() {
  delete OfflineCookie::default_instance_;
  delete OfflineCookies::default_instance_;
  delete AuroraAccountInfo::default_instance_;
  delete SessionInfo::default_instance_;
  delete AuthSessionRequest::default_instance_;
  delete OnlineStats::default_instance_;
  delete UnackedConsumable::default_instance_;
  delete FlagInfo::default_instance_;
  delete AuthSessionResponse::default_instance_;
  delete SessionUpdateRequest::default_instance_;
  delete CookieUpdateRequest::default_instance_;
  delete SessionDestroyedRequest::default_instance_;
  delete ClientPing::default_instance_;
  delete ServerPingRequest::default_instance_;
  delete ServerPingResponse::default_instance_;
  delete ConsoleEntitlementRequest::default_instance_;
  delete ConsoleEntitlementResponse::default_instance_;
  delete LoginRequest::default_instance_;
  delete LoginResponse::default_instance_;
}

}}}}
