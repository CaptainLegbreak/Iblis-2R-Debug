// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ItemDetails::mutable_code, as protoc writes it in common_item_detailed_state.pb.cc.
#define IBLIS_KEPT_ItemDetails_mutable_code
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "common_item_detailed_state.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "common_item_detailed_state.ltcg.h"

// 0x0000000143BFF260
::google::protobuf::string* Blizzard::Telemetry::Fenway::Client::ItemDetails::mutable_code() {
  set_has_code();
  if (code_ == &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    code_ = new ::google::protobuf::string;
  }
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.ItemDetails.code)
  return code_;
}
