// iblis: std:c++17
// Blizzard::Telemetry::Context_HostInfo::Clear, as protoc writes it in telemetry_context.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A00CB0
void Blizzard::Telemetry::Context_HostInfo::Clear() {
  if (_has_bits_[0 / 32] & 255) {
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
    if (has_field3()) {
      if (field3_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field3_->clear();
      }
    }
    if (has_field4()) {
      if (field4_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field4_->clear();
      }
    }
    if (has_field5()) {
      if (field5_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field5_->clear();
      }
    }
    if (has_field10()) {
      if (field10_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field10_->clear();
      }
    }
    if (has_field20()) {
      if (field20_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field20_->clear();
      }
    }
    if (has_field21()) {
      if (field21_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field21_->clear();
      }
    }
  }
  field100_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
