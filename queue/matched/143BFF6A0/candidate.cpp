// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ItemDetails::set_container, as protoc writes it in common_item_detailed_state.pb.cc.
#define IBLIS_KEPT_ItemDetails_set_container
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

// 0x0000000143BFF6A0
void Blizzard::Telemetry::Fenway::Client::ItemDetails::set_container(::Blizzard::Telemetry::Fenway::Client::ItemDetails_Container value) {
#line 561 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_item_detailed_state.pb.h"
  assert(::Blizzard::Telemetry::Fenway::Client::ItemDetails_Container_IsValid(value));
  set_has_container();
  container_ = value;
  // @@protoc_insertion_point(field_set:Blizzard.Telemetry.Fenway.Client.ItemDetails.container)
}
