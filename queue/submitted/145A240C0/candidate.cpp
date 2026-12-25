// iblis: std:c++17
// Blizzard::Telemetry::Standard::Attribution::Purchase::Clear, as protoc writes it in purchase.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/attribution/purchase.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A240C0
void Blizzard::Telemetry::Standard::Attribution::Purchase::Clear() {
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<Purchase*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  if (_has_bits_[0 / 32] & 255) {
    ZR_(field40_, field110_);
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
    field30_ = GOOGLE_ULONGLONG(0);
    if (has_field50()) {
      if (field50_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field50_->clear();
      }
    }
    if (has_field60()) {
      if (field60_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field60_->clear();
      }
    }
    if (has_field70()) {
      if (field70_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field70_->clear();
      }
    }
  }
  if (_has_bits_[8 / 32] & 1280) {
    if (has_field130()) {
      if (field130_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field130_->clear();
      }
    }
    if (has_field150()) {
      if (field150_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field150_->clear();
      }
    }
  }

#undef OFFSET_OF_FIELD_
#undef ZR_

  field140_.Clear();
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
