// iblis: std:c++17
// bgs::protocol::channel::v2::Member::SharedDtor, as protoc wrote it in channel_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B9AE90
void bgs::protocol::channel::v2::Member::SharedDtor() {
  if (battle_tag_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete battle_tag_;
  }
  if (voice_id_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete voice_id_;
  }
  if (this != default_instance_) {
    delete id_;
  }
}
