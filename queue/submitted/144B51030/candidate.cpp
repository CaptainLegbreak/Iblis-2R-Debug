// iblis: std:c++17
// bgs::protocol::account::v1::AccountFieldTags::ByteSize, as protoc wrote it in account_types.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/account_types.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144B51030
int bgs::protocol::account::v1::AccountFieldTags::ByteSize() const {
  int total_size = 0;

  if (_has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    // optional fixed32 account_level_info_tag = 2;
    if (has_account_level_info_tag()) {
      total_size += 1 + 4;
    }

    // optional fixed32 privacy_info_tag = 3;
    if (has_privacy_info_tag()) {
      total_size += 1 + 4;
    }

    // optional fixed32 parental_control_info_tag = 4;
    if (has_parental_control_info_tag()) {
      total_size += 1 + 4;
    }

    // optional fixed32 security_status_tag = 12;
    if (has_security_status_tag()) {
      total_size += 1 + 4;
    }

  }
  // repeated .bgs.protocol.account.v1.ProgramTag game_level_info_tags = 7;
  total_size += 1 * this->game_level_info_tags_size();
  for (int i = 0; i < this->game_level_info_tags_size(); i++) {
    total_size +=
      ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
        this->game_level_info_tags(i));
  }

  // repeated .bgs.protocol.account.v1.ProgramTag game_status_tags = 9;
  total_size += 1 * this->game_status_tags_size();
  for (int i = 0; i < this->game_status_tags_size(); i++) {
    total_size +=
      ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
        this->game_status_tags(i));
  }

  // repeated .bgs.protocol.account.v1.RegionTag game_account_tags = 11;
  total_size += 1 * this->game_account_tags_size();
  for (int i = 0; i < this->game_account_tags_size(); i++) {
    total_size +=
      ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
        this->game_account_tags(i));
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
