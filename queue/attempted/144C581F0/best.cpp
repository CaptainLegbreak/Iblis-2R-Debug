// iblis: std:c++17
// bgs::protocol::whisper::v1::WhisperNotification::MergeFrom, as protoc wrote it in whisper_listener.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/whisper_listener.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/whisper_listener.ltcg.h"

// 0x0000000144C581F0
void bgs::protocol::whisper::v1::WhisperNotification::MergeFrom(const WhisperNotification& from) {
#line 562 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\whisper_listener.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_subscriber_id()) {
      mutable_subscriber_id()->::bgs::protocol::account::v1::AccountId::MergeFrom(from.subscriber_id());
    }
    if (from.has_whisper()) {
      mutable_whisper()->::bgs::protocol::whisper::v1::Whisper::MergeFrom(from.whisper());
    }
    if (from.has_sender_battle_tag()) {
      set_sender_battle_tag(from.sender_battle_tag());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
