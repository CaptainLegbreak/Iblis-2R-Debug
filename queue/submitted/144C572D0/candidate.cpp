// iblis: std:c++17
// protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fwhisper_5flistener_2eproto, as protoc writes it in whisper_listener.pb.cc.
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


// 0x0000000144C572D0
void protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fwhisper_5flistener_2eproto() {
  protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fwhisper_5flistener_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "bgs/low/pb/client/whisper_listener.proto");
#line 58 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\whisper_listener.pb.cc"
  GOOGLE_CHECK(file != NULL);
  WhisperNotification_descriptor_ = file->message_type(0);
  static const int WhisperNotification_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WhisperNotification, subscriber_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WhisperNotification, whisper_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WhisperNotification, sender_battle_tag_),
  };
  WhisperNotification_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      WhisperNotification_descriptor_,
      WhisperNotification::default_instance_,
      WhisperNotification_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WhisperNotification, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WhisperNotification, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(WhisperNotification));
  WhisperEchoNotification_descriptor_ = file->message_type(1);
  static const int WhisperEchoNotification_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WhisperEchoNotification, subscriber_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WhisperEchoNotification, whisper_),
  };
  WhisperEchoNotification_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      WhisperEchoNotification_descriptor_,
      WhisperEchoNotification::default_instance_,
      WhisperEchoNotification_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WhisperEchoNotification, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WhisperEchoNotification, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(WhisperEchoNotification));
  TypingIndicatorNotification_descriptor_ = file->message_type(2);
  static const int TypingIndicatorNotification_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(TypingIndicatorNotification, subscriber_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(TypingIndicatorNotification, sender_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(TypingIndicatorNotification, action_),
  };
  TypingIndicatorNotification_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      TypingIndicatorNotification_descriptor_,
      TypingIndicatorNotification::default_instance_,
      TypingIndicatorNotification_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(TypingIndicatorNotification, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(TypingIndicatorNotification, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(TypingIndicatorNotification));
  AdvanceViewTimeNotification_descriptor_ = file->message_type(3);
  static const int AdvanceViewTimeNotification_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AdvanceViewTimeNotification, subscriber_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AdvanceViewTimeNotification, sender_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AdvanceViewTimeNotification, view_time_),
  };
  AdvanceViewTimeNotification_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      AdvanceViewTimeNotification_descriptor_,
      AdvanceViewTimeNotification::default_instance_,
      AdvanceViewTimeNotification_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AdvanceViewTimeNotification, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AdvanceViewTimeNotification, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(AdvanceViewTimeNotification));
  WhisperUpdatedNotification_descriptor_ = file->message_type(4);
  static const int WhisperUpdatedNotification_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WhisperUpdatedNotification, subscriber_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WhisperUpdatedNotification, whisper_),
  };
  WhisperUpdatedNotification_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      WhisperUpdatedNotification_descriptor_,
      WhisperUpdatedNotification::default_instance_,
      WhisperUpdatedNotification_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WhisperUpdatedNotification, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(WhisperUpdatedNotification, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(WhisperUpdatedNotification));
  AdvanceClearTimeNotification_descriptor_ = file->message_type(5);
  static const int AdvanceClearTimeNotification_offsets_[3] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AdvanceClearTimeNotification, subscriber_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AdvanceClearTimeNotification, sender_id_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AdvanceClearTimeNotification, clear_time_),
  };
  AdvanceClearTimeNotification_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      AdvanceClearTimeNotification_descriptor_,
      AdvanceClearTimeNotification::default_instance_,
      AdvanceClearTimeNotification_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AdvanceClearTimeNotification, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(AdvanceClearTimeNotification, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(AdvanceClearTimeNotification));
}

}
}
}
}
