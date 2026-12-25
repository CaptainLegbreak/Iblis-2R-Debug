// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AutoMapSettings::SerializeWithCachedSizesToArray, as protoc wrote it in settings_game_automap.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "settings_game_automap.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C2F690
::google::protobuf::uint8* Blizzard::Telemetry::Fenway::Client::AutoMapSettings::SerializeWithCachedSizesToArray(
    ::google::protobuf::uint8* target) const {
  // @@protoc_insertion_point(serialize_to_array_start:Blizzard.Telemetry.Fenway.Client.AutoMapSettings)
  // optional uint32 automap_size = 1;
  if (has_automap_size()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(1, this->automap_size(), target);
  }

  // optional uint32 mini_map_location = 2;
  if (has_mini_map_location()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(2, this->mini_map_location(), target);
  }

  // optional uint32 opacity_fade_mode = 3;
  if (has_opacity_fade_mode()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteUInt32ToArray(3, this->opacity_fade_mode(), target);
  }

  // optional int32 custom_opacity = 4;
  if (has_custom_opacity()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteInt32ToArray(4, this->custom_opacity(), target);
  }

  // optional bool center_when_cleared = 5;
  if (has_center_when_cleared()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(5, this->center_when_cleared(), target);
  }

  // optional bool show_party = 6;
  if (has_show_party()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(6, this->show_party(), target);
  }

  // optional bool show_names = 7;
  if (has_show_names()) {
    target = ::google::protobuf::internal::WireFormatLite::WriteBoolToArray(7, this->show_names(), target);
  }

  if (!unknown_fields().empty()) {
    target = ::google::protobuf::internal::WireFormat::SerializeUnknownFieldsToArray(
        unknown_fields(), target);
  }
  // @@protoc_insertion_point(serialize_to_array_end:Blizzard.Telemetry.Fenway.Client.AutoMapSettings)
  return target;
}
