// iblis: std:c++17
// Blizzard::Telemetry::Standard::Attribution::Purchase_PaymentInfo::SharedCtor, as protoc writes it in purchase.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/attribution/purchase.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A23830
void Blizzard::Telemetry::Standard::Attribution::Purchase_PaymentInfo::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  field10_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  field20_ = false;
  field30_ = 0;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
