// iblis: std:c++17
// bgs::protocol::whisper::v1::SendWhisperResponse::MergeFrom, as protoc wrote it in whisper_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/whisper_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/whisper_service.ltcg.h"

// 0x0000000144DB8F90
void bgs::protocol::whisper::v1::SendWhisperResponse::MergeFrom(const SendWhisperResponse& from) {
#line 1540 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\whisper_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_whisper()) {
      mutable_whisper()->::bgs::protocol::whisper::v1::Whisper::MergeFrom(from.whisper());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
