// iblis: std:c++17
// bgs::protocol::whisper::v1::Whisper::SharedDtor, as protoc wrote it in whisper_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/whisper_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C525D0
void bgs::protocol::whisper::v1::Whisper::SharedDtor() {
  if (content_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    delete content_;
  }
  if (this != default_instance_) {
    delete sender_id_;
    delete recipient_id_;
    delete message_id_;
  }
}
