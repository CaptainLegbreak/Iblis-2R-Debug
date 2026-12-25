// iblis: std:c++17
// bgs::protocol::authentication::v2::client::LogonOptions::clear_additional_id, as protoc wrote it in authentication_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/authentication_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E6A730
void bgs::protocol::authentication::v2::client::LogonOptions::clear_additional_id() {
  switch(additional_id_case()) {
    case kEmail: {
      delete additional_id_.email_;
      break;
    }
    case kPhoneNumber: {
      delete additional_id_.phone_number_;
      break;
    }
    case ADDITIONAL_ID_NOT_SET: {
      break;
    }
  }
  _oneof_case_[0] = ADDITIONAL_ID_NOT_SET;
}
