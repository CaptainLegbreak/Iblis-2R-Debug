// iblis: std:c++17
// bgs::protocol::whisper::v1::GetWhisperMessagesRequest::MergeFrom, as protoc wrote it in whisper_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/whisper_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/whisper_service.ltcg.h"

// 0x0000000144DBC120
void bgs::protocol::whisper::v1::GetWhisperMessagesRequest::MergeFrom(const GetWhisperMessagesRequest& from) {
#line 2734 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\whisper_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_agent_id()) {
      mutable_agent_id()->::bgs::protocol::account::v1::AccountId::MergeFrom(from.agent_id());
    }
    if (from.has_target_id()) {
      mutable_target_id()->::bgs::protocol::account::v1::AccountId::MergeFrom(from.target_id());
    }
    if (from.has_options()) {
      mutable_options()->::bgs::protocol::GetEventOptions::MergeFrom(from.options());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
