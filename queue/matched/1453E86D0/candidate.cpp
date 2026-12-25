// iblis: std:c++17
// classic::protocol::v1::d2r_connection::AuthSessionResponse::AuthSessionResponse, as protoc writes it in d2r_connection.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/d2r_connection.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453E86D0
classic::protocol::v1::d2r_connection::AuthSessionResponse::AuthSessionResponse(const AuthSessionResponse& from)
  : ::google::protobuf::MessageLite() {
  SharedCtor();
  MergeFrom(from);
  // @@protoc_insertion_point(copy_constructor:classic.protocol.v1.d2r_connection.AuthSessionResponse)
}
