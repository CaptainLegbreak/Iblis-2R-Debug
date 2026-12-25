// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ItemDetails::Swap, as protoc wrote it in common_item_detailed_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_item_detailed_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BF9420
void Blizzard::Telemetry::Fenway::Client::ItemDetails::Swap(ItemDetails* other) {
  if (other != this) {
    std::swap(modifier_, other->modifier_);
    std::swap(primary_type_, other->primary_type_);
    secondary_types_.Swap(&other->secondary_types_);
    std::swap(container_, other->container_);
    std::swap(equipped_slot_, other->equipped_slot_);
    std::swap(code_, other->code_);
    std::swap(rare_prefix_name_id_, other->rare_prefix_name_id_);
    std::swap(rare_suffix_name_id_, other->rare_suffix_name_id_);
    std::swap(bonus_prefix_name_id_, other->bonus_prefix_name_id_);
    magic_prefix_name_id_.Swap(&other->magic_prefix_name_id_);
    magic_suffix_name_id_.Swap(&other->magic_suffix_name_id_);
    std::swap(broken_, other->broken_);
    std::swap(ethereal_, other->ethereal_);
    std::swap(socketed_, other->socketed_);
    std::swap(throwable_, other->throwable_);
    std::swap(durability_, other->durability_);
    std::swap(max_durability_, other->max_durability_);
    std::swap(requires_strength_, other->requires_strength_);
    std::swap(requires_dexterity_, other->requires_dexterity_);
    std::swap(requires_level_, other->requires_level_);
    std::swap(min_level_requirement_, other->min_level_requirement_);
    std::swap(strength_mod_required_, other->strength_mod_required_);
    std::swap(dexterity_mod_required_, other->dexterity_mod_required_);
    std::swap(quantity_, other->quantity_);
    std::swap(cost_, other->cost_);
    std::swap(base_max_damage_, other->base_max_damage_);
    std::swap(base_min_damage_, other->base_min_damage_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
