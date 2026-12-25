// iblis: std:c++17
// classic::protocol::v1::d2r_connection::AuthSessionResponse::set_field9, as protoc writes it in d2r_connection.pb.h.
#define IBLIS_KEPT_AuthSessionResponse_set_field9
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/d2r_connection.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453F95D0
void classic::protocol::v1::d2r_connection::AuthSessionResponse::set_field9(const ::google::protobuf::string& value) {
  set_has_field9();
  if (field9_ == &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    field9_ = new ::google::protobuf::string;
  }
  field9_->assign(value);
  // @@protoc_insertion_point(field_set:classic.protocol.v1.d2r_connection.AuthSessionResponse.field9)
}
