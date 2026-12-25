// iblis: std:c++17
// Blizzard::Telemetry::Standard::Alert::Clear, as protoc writes it in alert.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/alert.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A1CA40
void Blizzard::Telemetry::Standard::Alert::Clear() {
  if (_has_bits_[0 / 32] & 127) {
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
    field5_ = GOOGLE_ULONGLONG(0);
    field6_ = 0u;
    if (has_field7()) {
      if (field7_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field7_->clear();
      }
    }
  }
  if (_has_bits_[8 / 32] & 57856) {
    if (has_field10()) {
      if (field10_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field10_->clear();
      }
    }
    if (has_field14()) {
      if (field14_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field14_->clear();
      }
    }
    field15_ = 0u;
    if (has_field16()) {
      if (field16_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field16_->clear();
      }
    }
  }
  field8_.Clear();
  field9_.Clear();
  field11_.Clear();
  field12_.Clear();
  field13_.Clear();
  field17_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
