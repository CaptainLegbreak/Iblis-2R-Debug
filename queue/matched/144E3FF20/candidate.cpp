// iblis: std:c++17
// bgs::protocol::connection::v1::ConnectRequest::MergeFrom, as protoc wrote it in connection_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/connection_service.ltcg.h"

extern "C" void __cdecl _wassert(const wchar_t* szMessage, const wchar_t* szFile, unsigned int nLine);   // 0x0000000143A72220

// 0x0000000144E3FF20
void bgs::protocol::connection::v1::ConnectRequest::MergeFrom(const ConnectRequest& from) {
#line 1149 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\connection_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_client_id()) {
      mutable_client_id()->::bgs::protocol::ProcessId::MergeFrom(from.client_id());
    }
    if (from.has_bind_request()) {
      mutable_bind_request()->::bgs::protocol::connection::v1::BindRequest::MergeFrom(from.bind_request());
    }
    if (from.has_use_bindless_rpc()) {
      set_use_bindless_rpc(from.use_bindless_rpc());
    }
    if (from.has_metering_level()) {
      set_metering_level(from.metering_level());
    }
    if (from.has_client_sdk_info()) {
      mutable_client_sdk_info()->::bgs::protocol::connection::v1::ClientSdkVersionInfo::MergeFrom(from.client_sdk_info());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
