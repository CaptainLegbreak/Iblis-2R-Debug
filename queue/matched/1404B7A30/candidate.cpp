// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ItemTransmogrified::mutable_output_item, as protoc wrote it in item_transmogrified.pb.cc.
#define IBLIS_KEPT_ItemTransmogrified_output_item
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "item_transmogrified.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "item_transmogrified.ltcg.h"

// 0x00000001404B7A30
::Blizzard::Telemetry::Fenway::Client::ItemDetails* Blizzard::Telemetry::Fenway::Client::ItemTransmogrified::mutable_output_item() {
  set_has_output_item();
  if (output_item_ == NULL) output_item_ = new ::Blizzard::Telemetry::Fenway::Client::ItemDetails;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.ItemTransmogrified.output_item)
  return output_item_;
}
