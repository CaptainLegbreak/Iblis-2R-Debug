// iblis: std:c++17
// Blizzard::Telemetry::Standard::Alert::mutable_field14, as protoc writes it in alert.pb.h.
#define IBLIS_KEPT_Alert_mutable_field14
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/alert.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A1F3A0
::google::protobuf::string* Blizzard::Telemetry::Standard::Alert::mutable_field14() {
  set_has_field14();
  if (field14_ == &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    field14_ = new ::google::protobuf::string;
  }
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Standard.Alert.field14)
  return field14_;
}
