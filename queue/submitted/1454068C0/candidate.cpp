// iblis: std:c++17
// classic::protocol::external::v1::game_management::GameListInfo::SharedDtor, as protoc writes it in game_management.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/game_management.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001454068C0
void classic::protocol::external::v1::game_management::GameListInfo::SharedDtor() {
  if (field5_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field5_;
  }
  if (field6_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field6_;
  }
  if (field7_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field7_;
  }
  if (field8_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete field8_;
  }
  #ifdef GOOGLE_PROTOBUF_NO_STATIC_INITIALIZER
  if (this != &default_instance()) {
  #else
  if (this != default_instance_) {
  #endif
  }
}
