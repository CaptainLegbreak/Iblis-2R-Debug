// iblis: std:c++17
// Blizzard::Telemetry::Context::Clear, as protoc writes it in telemetry_context.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_context.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A064D0
void Blizzard::Telemetry::Context::Clear() {
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<Context*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  if (_has_bits_[0 / 32] & 255) {
    ZR_(field2_, field3_);
    if (has_field1()) {
      if (field1_ != NULL) field1_->::Blizzard::Telemetry::Context_ProgramInfo::Clear();
    }
    if (has_field4()) {
      if (field4_ != NULL) field4_->::Blizzard::Telemetry::Context_HostInfo::Clear();
    }
    if (has_field5()) {
      if (field5_ != NULL) field5_->::Blizzard::Telemetry::Context_TraceInfo::Clear();
    }
    if (has_field6()) {
      if (field6_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field6_->clear();
      }
    }
    field7_ = 0u;
    field8_ = GOOGLE_ULONGLONG(0);
  }
  if (_has_bits_[8 / 32] & 16128) {
    field9_ = GOOGLE_ULONGLONG(0);
    if (has_field10()) {
      if (field10_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field10_->clear();
      }
    }
    if (has_field20()) {
      if (field20_ != NULL) field20_->::Blizzard::Telemetry::Context_LocationInfo::Clear();
    }
    if (has_field21()) {
      if (field21_ != NULL) field21_->::Blizzard::Telemetry::Context_LocationInfo::Clear();
    }
    if (has_field1000()) {
      if (field1000_ != NULL) field1000_->::Blizzard::Telemetry::IdentityContextExtensions_IdentityInfo::Clear();
    }
    if (has_field1001()) {
      if (field1001_ != NULL) field1001_->::Blizzard::Telemetry::CrmContextExtensions_CrmInfo::Clear();
    }
  }

#undef OFFSET_OF_FIELD_
#undef ZR_

  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
