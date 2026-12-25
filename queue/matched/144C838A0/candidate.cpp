// iblis: std:c++17
// bgs::protocol::authentication::v1::LogonResult::mutable_geoip_country, as protoc writes it in authentication_service.pb.cc.
#define IBLIS_KEPT_LogonResult_mutable_geoip_country
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/authentication_service.pb.h"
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
#include "bgs/low/pb/client/authentication_service.ltcg.h"

// 0x0000000144C838A0
::google::protobuf::string* bgs::protocol::authentication::v1::LogonResult::mutable_geoip_country() {
  set_has_geoip_country();
  if (geoip_country_ == &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    geoip_country_ = new ::google::protobuf::string;
  }
  // @@protoc_insertion_point(field_mutable:bgs.protocol.authentication.v1.LogonResult.geoip_country)
  return geoip_country_;
}
