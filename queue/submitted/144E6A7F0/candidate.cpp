// iblis: std:c++17
// bgs::protocol::authentication::v2::client::LogonOptions::InitAsDefaultInstance, as protoc writes it in authentication_types.pb.cc.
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

struct LogonOptionsOneofInstance {
  const ::google::protobuf::string* email_;
  const ::google::protobuf::string* phone_number_;
}* LogonOptions_default_oneof_instance_ = NULL;

}  // namespace

// 0x0000000144E6A7F0
void LogonOptions::InitAsDefaultInstance() {
  LogonOptions_default_oneof_instance_->email_ = &::google::protobuf::internal::GetEmptyStringAlreadyInited();
  LogonOptions_default_oneof_instance_->phone_number_ = &::google::protobuf::internal::GetEmptyStringAlreadyInited();
}

}
}
}
}
}
