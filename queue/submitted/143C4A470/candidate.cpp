// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::Item::set_equipped_slot, as protoc writes it in common_inventory_state.pb.cc.
#define IBLIS_KEPT_Item_set_equipped_slot
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "common_inventory_state.pb.h"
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
#include "common_inventory_state.ltcg.h"

// 0x0000000143C4A470
void Blizzard::Telemetry::Fenway::Client::Item::set_equipped_slot(::Blizzard::Telemetry::Fenway::Client::Item_EquippedSlot value) {
#line 641 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_inventory_state.pb.h"
  assert(::Blizzard::Telemetry::Fenway::Client::Item_EquippedSlot_IsValid(value));
  set_has_equipped_slot();
  equipped_slot_ = value;
  // @@protoc_insertion_point(field_set:Blizzard.Telemetry.Fenway.Client.Item.equipped_slot)
}
