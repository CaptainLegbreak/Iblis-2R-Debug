// iblis: std:c++17
// Blizzard::Telemetry::Fenway::D2RServices::OfflineCookie::Clear, as protoc writes it in offline_cookie.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry/offline_cookie.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145869160
void Blizzard::Telemetry::Fenway::D2RServices::OfflineCookie::Clear() {
  if (_has_bits_[0 / 32] & 7) {
    field1_ = 0u;
    field2_ = GOOGLE_ULONGLONG(0);
    if (has_field3()) {
      if (field3_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
        field3_->clear();
      }
    }
  }
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
