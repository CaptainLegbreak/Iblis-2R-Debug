// iblis: std:c++17
// Blizzard::Telemetry::Standard::Network::Disconnect::Clear, as protoc writes it in disconnect.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/network/disconnect.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A19CA0
void Blizzard::Telemetry::Standard::Network::Disconnect::Clear() {
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<Disconnect*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  if (_has_bits_[0 / 32] & 255) {
    ZR_(field3_, field5_);
    if (has_field1()) {
      if (field1_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field1_->clear();
      }
    }
    if (has_field2()) {
      if (field2_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field2_->clear();
      }
    }
    if (has_field6()) {
      if (field6_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field6_->clear();
      }
    }
    if (has_field102()) {
      if (field102_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field102_->clear();
      }
    }
    if (has_field7()) {
      if (field7_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field7_->clear();
      }
    }
  }
  ZR_(field8_, field9_);

#undef OFFSET_OF_FIELD_
#undef ZR_

  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
