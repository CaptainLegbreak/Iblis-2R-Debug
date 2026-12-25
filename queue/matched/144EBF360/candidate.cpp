// iblis: std:c++17
// bgs::protocol::VoiceCredentials::set_mute_reason, as protoc writes it in voice_types.pb.cc.
#define IBLIS_KEPT_VoiceCredentials_set_mute_reason
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/voice_types.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "bgs/low/pb/client/voice_types.ltcg.h"

// 0x0000000144EBF360
void bgs::protocol::VoiceCredentials::set_mute_reason(::bgs::protocol::VoiceMuteReason value) {
#line 517 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\low\\pb\\client\\voice_types.pb.h"
  assert(::bgs::protocol::VoiceMuteReason_IsValid(value));
  set_has_mute_reason();
  mute_reason_ = value;
  // @@protoc_insertion_point(field_set:bgs.protocol.VoiceCredentials.mute_reason)
}
