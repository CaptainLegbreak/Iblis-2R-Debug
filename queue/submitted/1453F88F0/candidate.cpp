// iblis: std:c++17
// classic::protocol::v1::d2r_connection::AuthSessionResponse::mutable_field7, as protoc writes it in d2r_connection.pb.h.
#define IBLIS_KEPT_AuthSessionResponse_mutable_field7
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/d2r_connection.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453F88F0
::classic::protocol::v1::d2r_connection::OnlineStats* classic::protocol::v1::d2r_connection::AuthSessionResponse::mutable_field7() {
  set_has_field7();
  if (field7_ == NULL) field7_ = new ::classic::protocol::v1::d2r_connection::OnlineStats;
  // @@protoc_insertion_point(field_mutable:classic.protocol.v1.d2r_connection.AuthSessionResponse.field7)
  return field7_;
}
