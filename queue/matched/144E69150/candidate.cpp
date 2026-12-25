// iblis: std:c++17
// protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5ftypes_2eproto, as protoc writes it in authentication_types.pb.cc.
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/client/v2/authentication_types.pb.h"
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
#include "bgs/low/pb/client/api/client/v2/authentication_types.ltcg.h"

namespace bgs {
namespace protocol {
namespace authentication {
namespace v2 {
namespace client {

namespace {

const ::google::protobuf::Descriptor* LogonOptions_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogonOptions_reflection_ = NULL;
struct LogonOptionsOneofInstance {
  const ::google::protobuf::string* email_;
  const ::google::protobuf::string* phone_number_;
}* LogonOptions_default_oneof_instance_ = NULL;
const ::google::protobuf::Descriptor* LogonRecord_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogonRecord_reflection_ = NULL;
const ::google::protobuf::Descriptor* LogonQueueState_descriptor_ = NULL;
const ::google::protobuf::internal::GeneratedMessageReflection*
  LogonQueueState_reflection_ = NULL;

}  // namespace


// 0x0000000144E69150
void protobuf_ShutdownFile_bgs_2flow_2fpb_2fclient_2fapi_2fclient_2fv2_2fauthentication_5ftypes_2eproto() {
  delete LogonOptions::default_instance_;
  delete LogonOptions_default_oneof_instance_;
  delete LogonOptions_reflection_;
  delete LogonRecord::default_instance_;
  delete LogonRecord_reflection_;
  delete LogonQueueState::default_instance_;
  delete LogonQueueState_reflection_;
}

}
}
}
}
}
