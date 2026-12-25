// iblis: std:c++17
// classic::protocol::v1::lobby::NewInviteRequest::mutable_field2, as protoc writes it in lobby.pb.h.
#define IBLIS_KEPT_NewInviteRequest_mutable_field2
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/lobby.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001455A8A30
::classic::protocol::v1::lobby::LobbyInfo* classic::protocol::v1::lobby::NewInviteRequest::mutable_field2() {
  set_has_field2();
  if (field2_ == NULL) field2_ = new ::classic::protocol::v1::lobby::LobbyInfo;
  // @@protoc_insertion_point(field_mutable:classic.protocol.v1.lobby.NewInviteRequest.field2)
  return field2_;
}
