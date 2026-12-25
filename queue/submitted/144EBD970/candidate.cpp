// iblis: std:c++17
// bgs::protocol::VoiceCredentials::MergeFrom, as protoc wrote it in voice_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/voice_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/voice_types.ltcg.h"

extern "C" void __cdecl _wassert(const wchar_t* szMessage, const wchar_t* szFile, unsigned int nLine);   // 0x0000000143A72220

// 0x0000000144EBD970
void bgs::protocol::VoiceCredentials::MergeFrom(const VoiceCredentials& from) {
#line 550 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\voice_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_voice_id()) {
      set_voice_id(from.voice_id());
    }
    if (from.has_token()) {
      set_token(from.token());
    }
    if (from.has_url()) {
      set_url(from.url());
    }
    if (from.has_join_type()) {
      set_join_type(from.join_type());
    }
    if (from.has_mute_reason()) {
      set_mute_reason(from.mute_reason());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
