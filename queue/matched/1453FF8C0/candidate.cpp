// iblis: std:c++17
// classic::protocol::external::v1::game_management::GameCreateRequest::ByteSize, as protoc writes it in game_management.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/game_management.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453FF8C0
int classic::protocol::external::v1::game_management::GameCreateRequest::ByteSize() const {
  int total_size = 0;

  if (_has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    // optional string field2 = 2;
    if (has_field2()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::StringSize(
          this->field2());
    }

    // optional string field3 = 3;
    if (has_field3()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::StringSize(
          this->field3());
    }

    // optional string field6 = 6;
    if (has_field6()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::StringSize(
          this->field6());
    }

    // optional uint32 field9 = 9;
    if (has_field9()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::UInt32Size(
          this->field9());
    }

    // optional uint32 field10 = 10;
    if (has_field10()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::UInt32Size(
          this->field10());
    }

    // optional uint32 field11 = 11;
    if (has_field11()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::UInt32Size(
          this->field11());
    }

  }
  if (_has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    // optional string field12 = 12;
    if (has_field12()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::StringSize(
          this->field12());
    }

    // optional string field13 = 13;
    if (has_field13()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::StringSize(
          this->field13());
    }

    // optional bool field14 = 14;
    if (has_field14()) {
      total_size += 1 + 1;
    }

    // optional uint32 field15 = 15;
    if (has_field15()) {
      total_size += 1 +
        ::google::protobuf::internal::WireFormatLite::UInt32Size(
          this->field15());
    }

  }
  // repeated .classic.protocol.external.v1.game_management.GameAttribute field4 = 4;
  total_size += 1 * this->field4_size();
  for (int i = 0; i < this->field4_size(); i++) {
    total_size +=
      ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
        this->field4(i));
  }

  // repeated .classic.protocol.external.v1.game_management.GameSiteLatency field7 = 7;
  total_size += 1 * this->field7_size();
  for (int i = 0; i < this->field7_size(); i++) {
    total_size +=
      ::google::protobuf::internal::WireFormatLite::MessageSizeNoVirtual(
        this->field7(i));
  }

  total_size += unknown_fields().size();

  GOOGLE_SAFE_CONCURRENT_WRITES_BEGIN();
  _cached_size_ = total_size;
  GOOGLE_SAFE_CONCURRENT_WRITES_END();
  return total_size;
}
