// iblis: std:c++17
// protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fmessage_5ftypes_2eproto, as protoc writes it in message_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/message_types.pb.h"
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
#include "bgs/low/pb/client/message_types.ltcg.h"

namespace bgs {
namespace protocol {

namespace {

const ::google::protobuf::Descriptor* MessageId_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  MessageId_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* TypingIndicator_descriptor_ = NULL;

}  // namespace


// 0x0000000144D7F460
void protobuf_AssignDesc_bgs_2flow_2fpb_2fclient_2fmessage_5ftypes_2eproto() {
  protobuf_AddDesc_bgs_2flow_2fpb_2fclient_2fmessage_5ftypes_2eproto();
  const ::google::protobuf::FileDescriptor* file =
    ::google::protobuf::DescriptorPool::generated_pool()->FindFileByName(
      "bgs/low/pb/client/message_types.proto");
#line 42 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\message_types.pb.cc"
  GOOGLE_CHECK(file != NULL);
  MessageId_descriptor_ = file->message_type(0);
  static const int MessageId_offsets_[2] = {
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MessageId, epoch_),
    GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MessageId, position_),
  };
  MessageId_reflection_ =
    new ::google::protobuf::internal::GeneratedMessageReflection(
      MessageId_descriptor_,
      MessageId::default_instance_,
      MessageId_offsets_,
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MessageId, _has_bits_[0]),
      GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET(MessageId, _unknown_fields_),
      -1,
      ::google::protobuf::DescriptorPool::generated_pool(),
      ::google::protobuf::MessageFactory::generated_factory(),
      sizeof(MessageId));
  TypingIndicator_descriptor_ = file->enum_type(0);
}

}
}
