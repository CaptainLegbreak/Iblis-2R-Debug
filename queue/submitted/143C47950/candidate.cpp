// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::Item::SerializeWithCachedSizesToArray, as protoc wrote it in common_inventory_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_inventory_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C47950
::google::protobuf::uint8* Blizzard::Telemetry::Fenway::Client::Item::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:Blizzard.Telemetry.Fenway.Client.Item)
  // optional uint32 id = 1;
  if (has_id()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(1, this->id(), target);
  }

  // optional string item_code = 2;
  if (has_item_code()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteStringToArray(
        2, this->item_code(), target);
  }

  // optional .Blizzard.Telemetry.Fenway.Client.Item.Quality quality = 3;
  if (has_quality()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteEnumToArray(
      3, this->quality(), target);
  }

  // optional .Blizzard.Telemetry.Fenway.Client.Item.Container container = 4;
  if (has_container()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteEnumToArray(
      4, this->container(), target);
  }

  // optional .Blizzard.Telemetry.Fenway.Client.Item.EquippedSlot equipped_slot = 5;
  if (has_equipped_slot()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteEnumToArray(
      5, this->equipped_slot(), target);
  }

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:Blizzard.Telemetry.Fenway.Client.Item)
  return target;
}
