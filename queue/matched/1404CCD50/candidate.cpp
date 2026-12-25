// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ItemBought::mutable_item_details, as protoc wrote it in item_bought.pb.cc.
#define IBLIS_KEPT_ItemBought_item_details
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "item_bought.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "item_bought.ltcg.h"

// 0x00000001404CCD50
::Blizzard::Telemetry::Fenway::Client::ItemDetails* Blizzard::Telemetry::Fenway::Client::ItemBought::mutable_item_details() {
  set_has_item_details();
  if (item_details_ == NULL) item_details_ = new ::Blizzard::Telemetry::Fenway::Client::ItemDetails;
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.ItemBought.item_details)
  return item_details_;
}
