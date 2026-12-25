// iblis: std:c++17
// protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fpresence_5ftypes_2eproto, as protoc writes it in presence_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/presence_types.pb.h"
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
#include "bgs/low/pb/client/presence_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace presence {
namespace v1 {

namespace {

const ::google::protobuf::Descriptor* RichPresenceLocalizationKey_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  RichPresenceLocalizationKey_reflection_ = NULL;
const ::google::protobuf::Descriptor* FieldKey_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  FieldKey_reflection_ = NULL;
const ::google::protobuf::Descriptor* Field_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  Field_reflection_ = NULL;
const ::google::protobuf::Descriptor* FieldOperation_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  FieldOperation_reflection_ = NULL;
const ::google::protobuf::EnumDescriptor* FieldOperation_OperationType_descriptor_ = NULL;
const ::google::protobuf::Descriptor* PresenceState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  PresenceState_reflection_ = NULL;
const ::google::protobuf::Descriptor* ChannelState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  ChannelState_reflection_ = NULL;

}  // namespace


// 0x0000000144BC0880
void protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fpresence_5ftypes_2eproto() {
  delete RichPresenceLocalizationKey::default_instance_;
  delete RichPresenceLocalizationKey_reflection_;
  delete FieldKey::default_instance_;
  delete FieldKey_reflection_;
  delete Field::default_instance_;
  delete Field_reflection_;
  delete FieldOperation::default_instance_;
  delete FieldOperation_reflection_;
  delete PresenceState::default_instance_;
  delete PresenceState_reflection_;
  delete ChannelState::default_instance_;
  delete ChannelState_reflection_;
  delete ChannelState::presence;
}

}
}
}
}
