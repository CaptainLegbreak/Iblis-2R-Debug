// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::UserData::SharedDtor, as protoc wrote it in common_user_data.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_user_data.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C26C50
void Blizzard::Telemetry::Fenway::Client::UserData::SharedDtor() {
  if (account_region_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete account_region_;
  }
  if (country_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete country_;
  }
  if (platform_name_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete platform_name_;
  }
  if (this != default_instance_) {
  }
}
