// iblis: std:c++17
// bgs::protocol::notification::v2::client::Filter::clear_type, as protoc wrote it in notification_types.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/notification_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v2/notification_types.ltcg.h"

// 0x0000000144DAA6B0
void bgs::protocol::notification::v2::client::Filter::clear_type() {
  switch(type_case()) {
    case kTitleId: {
      // No need to clear
      break;
    }
    case kHandle: {
      delete type_.handle_;
      break;
    }
    case TYPE_NOT_SET: {
      break;
    }
  }
  _oneof_case_[0] = TYPE_NOT_SET;
}
