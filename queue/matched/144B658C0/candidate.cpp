// iblis: std:c++17
// bgs::protocol::account::v1::SecurityStatus::ByteSize, as protoc wrote it in account_types.pb.cc.
#include "bgs/low/pb/client/account_types.pb.h"
#include "google/protobuf/generated_ltcg.h"
#include "bgs/low/pb/client/account_types.ltcg.h"

// 0x0000000144B658C0
int bgs::protocol::account::v1::SecurityStatus::ByteSize() const {
  int total_size = 0;

  if (_has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    // optional bool sms_protect_enabled = 1;
    if (has_sms_protect_enabled()) {
      total_size += 1 + 1;
    }

    // optional bool email_verified = 2;
    if (has_email_verified()) {
      total_size += 1 + 1;
    }

    // optional bool authenticator_enabled = 3;
    if (has_authenticator_enabled()) {
      total_size += 1 + 1;
    }

    // optional bool sqa_enabled = 4;
    if (has_sqa_enabled()) {
      total_size += 1 + 1;
    }

    // optional bool authenticator_required = 5;
    if (has_authenticator_required()) {
      total_size += 1 + 1;
    }

  }
  if (!unknown_fields().empty()) {
    total_size +=
      ::google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize(
        unknown_fields());
  }
  GOOGLE_SAFE_CONCURRENT_WRITES_BEGIN();
  _cached_size_ = total_size;
  GOOGLE_SAFE_CONCURRENT_WRITES_END();
  return total_size;
}
