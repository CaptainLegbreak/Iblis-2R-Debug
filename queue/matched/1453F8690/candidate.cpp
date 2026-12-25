// iblis: std:c++17
// classic::protocol::v1::d2r_connection::AuthSessionRequest::mutable_field11, as protoc writes it in d2r_connection.pb.h.
#define IBLIS_KEPT_AuthSessionRequest_mutable_field11
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/d2r_connection.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453F8690
::google::protobuf::string* classic::protocol::v1::d2r_connection::AuthSessionRequest::mutable_field11() {
  set_has_field11();
  if (field11_ == &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    field11_ = new ::google::protobuf::string;
  }
  // @@protoc_insertion_point(field_mutable:classic.protocol.v1.d2r_connection.AuthSessionRequest.field11)
  return field11_;
}
