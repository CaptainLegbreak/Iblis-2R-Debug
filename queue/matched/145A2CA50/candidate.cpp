// iblis: std:c++17
// Blizzard::Telemetry::Standard::Network::TcpQualitySample::Clear, as protoc writes it in tcp_quality_sample.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/network/tcp_quality_sample.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A2CA50
void Blizzard::Telemetry::Standard::Network::TcpQualitySample::Clear() {
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<TcpQualitySample*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  if (_has_bits_[0 / 32] & 255) {
    ZR_(field4_, field102_);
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
    if (has_field5()) {
      if (field5_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field5_->clear();
      }
    }
  }
  if (_has_bits_[8 / 32] & 3840) {
    ZR_(field105_, field106_);
    if (has_field111()) {
      if (field111_ != NULL) field111_->::Blizzard::Telemetry::Standard::Network::TcpQualitySample_Metric::Clear();
    }
    if (has_field114()) {
      if (field114_ != NULL) field114_->::Blizzard::Telemetry::Standard::Network::TcpQualitySample_Metric::Clear();
    }
  }

#undef OFFSET_OF_FIELD_
#undef ZR_

  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
