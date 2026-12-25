// iblis: std:c++17
// classic::protocol::external::v1::game_management::GameListRequest::SharedDtor, as protoc writes it in game_management.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/game_management.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145405190
void classic::protocol::external::v1::game_management::GameListRequest::SharedDtor() {
  if (field3_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field3_;
  }
  if (field6_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field6_;
  }
  #ifdef GOOGLE_PROTOBUF_NO_STATIC_INITIALIZER
  if (this != &default_instance()) {
  #else
  if (this != default_instance_) {
  #endif
  }
}
