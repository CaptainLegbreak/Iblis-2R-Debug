// iblis: std:c++17
// Blizzard::Telemetry::Standard::Alert::set_field14, as protoc writes it in alert.pb.h.
#define IBLIS_KEPT_Alert_set_field14
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "standard/alert.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145A1FCB0
void Blizzard::Telemetry::Standard::Alert::set_field14(const ::google::protobuf::string& value) {
  set_has_field14();
  if (field14_ == &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    field14_ = new ::google::protobuf::string;
  }
  field14_->assign(value);
  // @@protoc_insertion_point(field_set:Blizzard.Telemetry.Standard.Alert.field14)
}
