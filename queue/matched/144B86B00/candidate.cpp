// iblis: std:c++17
// bgs::protocol::account::v1::AccountState::government_curfew, as protoc writes it in account_types.pb.cc.
#define IBLIS_KEPT_AccountState_government_curfew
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

// 0x0000000144B86B00
const ::bgs::protocol::account::v1::PlayScheduleRestriction& bgs::protocol::account::v1::AccountState::government_curfew() const {
  // @@protoc_insertion_point(field_get:bgs.protocol.account.v1.AccountState.government_curfew)
  return government_curfew_ != NULL ? *government_curfew_ : *default_instance_->government_curfew_;
}
