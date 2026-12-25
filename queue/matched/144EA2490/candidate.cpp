// iblis: std:c++17
// bgs::protocol::channel::v1::MemberState::SharedDtor, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144EA2490
void bgs::protocol::channel::v1::MemberState::SharedDtor() {
  if (this != default_instance_) {
    delete info_;
  }
}
