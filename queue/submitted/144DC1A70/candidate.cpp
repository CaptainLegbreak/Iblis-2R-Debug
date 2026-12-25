// iblis: std:c++17
// bgs::protocol::whisper::v1::SendWhisperResponse::mutable_whisper, as protoc wrote it in whisper_service.pb.cc.
#define IBLIS_KEPT_SendWhisperResponse_whisper
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/whisper_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/whisper_service.ltcg.h"

// 0x0000000144DC1A70
::bgs::protocol::whisper::v1::Whisper* bgs::protocol::whisper::v1::SendWhisperResponse::mutable_whisper() {
  set_has_whisper();
  if (whisper_ == NULL) whisper_ = new ::bgs::protocol::whisper::v1::Whisper;
  // @@protoc_insertion_point(field_mutable:bgs.protocol.whisper.v1.SendWhisperResponse.whisper)
  return whisper_;
}
