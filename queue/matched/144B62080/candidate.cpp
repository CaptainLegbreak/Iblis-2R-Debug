// iblis: std:c++17
// bgs::protocol::account::v1::GameSessionInfo::SharedDtor, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B62080
void bgs::protocol::account::v1::GameSessionInfo::SharedDtor() {
  if (this != default_instance_) {
    delete location_;
    delete igr_id_;
  }
}
