// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::UserData::SerializeWithCachedSizesToArray, as protoc wrote it in common_user_data.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_user_data.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C26A40
::google::protobuf::uint8* Blizzard::Telemetry::Fenway::Client::UserData::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:Blizzard.Telemetry.Fenway.Client.UserData)
  // optional uint32 battlenet_id = 1;
  if (has_battlenet_id()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(1, this->battlenet_id(), target);
  }

  // optional string account_region = 2;
  if (has_account_region()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteStringToArray(
        2, this->account_region(), target);
  }

  // optional string country = 3;
  if (has_country()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteStringToArray(
        3, this->country(), target);
  }

  // optional uint32 preferred_region = 4;
  if (has_preferred_region()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(4, this->preferred_region(), target);
  }

  // optional string platform_name = 5;
  if (has_platform_name()) {
    target =
      ::google::protobuf::internal::WireFormatLite::WriteStringToArray(
        5, this->platform_name(), target);
  }

  // optional uint64 game_account_id = 6;
  if (has_game_account_id()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt64ToArray(6, this->game_account_id(), target);
  }

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:Blizzard.Telemetry.Fenway.Client.UserData)
  return target;
}
