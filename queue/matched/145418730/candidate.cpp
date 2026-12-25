// iblis: std:c++17
// classic::protocol::external::v1::game_management::GameMatchmakeResponse::mutable_field1, as protoc writes it in game_management.pb.h.
#define IBLIS_KEPT_GameMatchmakeResponse_mutable_field1
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/game_management.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145418730
::classic::protocol::external::v1::game_management::GameListInfo* classic::protocol::external::v1::game_management::GameMatchmakeResponse::mutable_field1() {
  set_has_field1();
  if (field1_ == NULL) field1_ = new ::classic::protocol::external::v1::game_management::GameListInfo;
  // @@protoc_insertion_point(field_mutable:classic.protocol.external.v1.game_management.GameMatchmakeResponse.field1)
  return field1_;
}
