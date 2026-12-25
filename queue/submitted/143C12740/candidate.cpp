// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::CharacterDetails::Swap, as protoc wrote it in common_character_details.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_character_details.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C12740
void Blizzard::Telemetry::Fenway::Client::CharacterDetails::Swap(CharacterDetails* other) {
  if (other != this) {
    std::swap(character_id_, other->character_id_);
    std::swap(character_class_, other->character_class_);
    std::swap(is_online_, other->is_online_);
    std::swap(is_hardcore_, other->is_hardcore_);
    std::swap(character_name_, other->character_name_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
