// iblis: std:c++17
// bgs::protocol::session::v2::client::BenefactorId::clear_type, as protoc wrote it in session_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/session_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E5BE60
void bgs::protocol::session::v2::client::BenefactorId::clear_type() {
  switch(type_case()) {
    case kUuid: {
      delete type_.uuid_;
      break;
    }
    case kExternalId: {
      // No need to clear
      break;
    }
    case TYPE_NOT_SET: {
      break;
    }
  }
  _oneof_case_[0] = TYPE_NOT_SET;
}
