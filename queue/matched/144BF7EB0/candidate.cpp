// iblis: std:c++17
// bgs::protocol::session::v1::CreateSessionRequest::mutable_mac_address, as protoc writes it in session_service.pb.cc.
#define IBLIS_KEPT_CreateSessionRequest_mutable_mac_address
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/session_service.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "bgs/low/pb/client/session_service.ltcg.h"

// 0x0000000144BF7EB0
::google::protobuf::string* bgs::protocol::session::v1::CreateSessionRequest::mutable_mac_address() {
  set_has_mac_address();
  if (mac_address_ == &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    mac_address_ = new ::google::protobuf::string;
  }
  // @@protoc_insertion_point(field_mutable:bgs.protocol.session.v1.CreateSessionRequest.mac_address)
  return mac_address_;
}
