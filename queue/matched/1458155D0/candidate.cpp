// iblis: std:c++17
// Blizzard::Telemetry::Internal::FlowControl::CachedRule::SharedCtor, as protoc writes it in flow_control_rules.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "internal/flow_control_rules.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001458155D0
void Blizzard::Telemetry::Internal::FlowControl::CachedRule::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  field1_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  field2_ = GOOGLE_ULONGLONG(0);
  field10_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  field20_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
