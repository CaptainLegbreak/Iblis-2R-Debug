// iblis: std:c++17
// protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fwhisper_5flistener_2eproto, as protoc writes it in whisper_listener.pb.cc.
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

namespace bgs {
namespace protocol {
namespace whisper {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* WhisperNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  WhisperNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* WhisperEchoNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  WhisperEchoNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* TypingIndicatorNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  TypingIndicatorNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* AdvanceViewTimeNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AdvanceViewTimeNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* WhisperUpdatedNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  WhisperUpdatedNotification_reflection_ = NULL;
const ::google::protobuf::Descriptor* AdvanceClearTimeNotification_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  AdvanceClearTimeNotification_reflection_ = NULL;

}  // namespace


// 0x0000000144C579E0
void protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fwhisper_5flistener_2eproto() {
  delete WhisperNotification::default_instance_;
  delete WhisperNotification_reflection_;
  delete WhisperEchoNotification::default_instance_;
  delete WhisperEchoNotification_reflection_;
  delete TypingIndicatorNotification::default_instance_;
  delete TypingIndicatorNotification_reflection_;
  delete AdvanceViewTimeNotification::default_instance_;
  delete AdvanceViewTimeNotification_reflection_;
  delete WhisperUpdatedNotification::default_instance_;
  delete WhisperUpdatedNotification_reflection_;
  delete AdvanceClearTimeNotification::default_instance_;
  delete AdvanceClearTimeNotification_reflection_;
}

}
}
}
}
