// iblis: std:c++17
// classic::protocol::external::v1::game_management::GameCreateRequest::set_field13, as protoc writes it in game_management.pb.h.
#define IBLIS_KEPT_GameCreateRequest_set_field13
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/game_management.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143DFB8C0
void classic::protocol::external::v1::game_management::GameCreateRequest::set_field13(const ::google::protobuf::string& value) {
  set_has_field13();
  if (field13_ == &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    field13_ = new ::google::protobuf::string;
  }
  field13_->assign(value);
  // @@protoc_insertion_point(field_set:classic.protocol.external.v1.game_management.GameCreateRequest.field13)
}
