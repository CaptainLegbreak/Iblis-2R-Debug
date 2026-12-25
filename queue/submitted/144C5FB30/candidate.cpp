// iblis: std:c++17
// bgs::protocol::whisper::v1::TypingIndicatorNotification::set_action, as protoc writes it in whisper_listener.pb.cc.
#define IBLIS_KEPT_TypingIndicatorNotification_set_action
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/whisper_listener.pb.h"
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
#include "bgs/low/pb/client/whisper_listener.ltcg.h"

// 0x0000000144C5FB30
void bgs::protocol::whisper::v1::TypingIndicatorNotification::set_action(::bgs::protocol::TypingIndicator value) {
#line 1014 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\low\\pb\\client\\whisper_listener.pb.h"
  assert(::bgs::protocol::TypingIndicator_IsValid(value));
  set_has_action();
  action_ = value;
  // @@protoc_insertion_point(field_set:bgs.protocol.whisper.v1.TypingIndicatorNotification.action)
}
