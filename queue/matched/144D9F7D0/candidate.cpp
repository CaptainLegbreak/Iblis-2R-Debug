// iblis: std:c++17
// bgs::protocol::notification::v1::Subscription::SharedDtor, as protoc wrote it in notification_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/notification_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144D9F7D0
void bgs::protocol::notification::v1::Subscription::SharedDtor() {
  if (this != default_instance_) {
    delete subscriber_;
  }
}
