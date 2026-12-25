// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::CharacterDetails::MergeFrom, as protoc wrote it in common_character_details.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_character_details.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C12A60
void Blizzard::Telemetry::Fenway::Client::CharacterDetails::MergeFrom(const CharacterDetails& from) {
#line 478 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_character_details.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_character_id()) {
      set_character_id(from.character_id());
    }
    if (from.has_character_class()) {
      set_character_class(from.character_class());
    }
    if (from.has_is_online()) {
      set_is_online(from.is_online());
    }
    if (from.has_is_hardcore()) {
      set_is_hardcore(from.is_hardcore());
    }
    if (from.has_character_name()) {
      set_character_name(from.character_name());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
