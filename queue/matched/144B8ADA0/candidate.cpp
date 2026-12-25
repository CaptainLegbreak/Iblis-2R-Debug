// iblis: std:c++17
// bgs::protocol::account::v1::AccountInfo::mutable_country, as protoc writes it in account_types.pb.cc.
#define IBLIS_KEPT_AccountInfo_mutable_country
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/account_types.pb.h"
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
#include "bgs/low/pb/client/account_types.ltcg.h"

// 0x0000000144B8ADA0
::google::protobuf::string* bgs::protocol::account::v1::AccountInfo::mutable_country() {
  set_has_country();
  if (country_ == &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    country_ = new ::google::protobuf::string;
  }
  // @@protoc_insertion_point(field_mutable:bgs.protocol.account.v1.AccountInfo.country)
  return country_;
}
