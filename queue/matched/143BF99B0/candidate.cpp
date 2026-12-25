// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ItemDetails::MergeFrom, as protoc wrote it in common_item_detailed_state.pb.cc
// (Source/Proto/README.md).
#include "common_item_detailed_state.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143BFE3D0 instance:RepeatedField<int>::Reserve
// 0x0000000143BFE4F0 instance:RepeatedField<unsigned int>::Reserve
extern "C" void __cdecl _wassert(const wchar_t*, const wchar_t*, unsigned);   // 0x0000000143A72220

// 0x0000000143BF99B0
void Blizzard::Telemetry::Fenway::Client::ItemDetails::MergeFrom(const ItemDetails& from) {
#line 1320 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_item_detailed_state.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  secondary_types_.MergeFrom(from.secondary_types_);
  magic_prefix_name_id_.MergeFrom(from.magic_prefix_name_id_);
  magic_suffix_name_id_.MergeFrom(from.magic_suffix_name_id_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_modifier()) {
      set_modifier(from.modifier());
    }
    if (from.has_primary_type()) {
      set_primary_type(from.primary_type());
    }
    if (from.has_container()) {
      set_container(from.container());
    }
    if (from.has_equipped_slot()) {
      set_equipped_slot(from.equipped_slot());
    }
    if (from.has_code()) {
      set_code(from.code());
    }
    if (from.has_rare_prefix_name_id()) {
      set_rare_prefix_name_id(from.rare_prefix_name_id());
    }
    if (from.has_rare_suffix_name_id()) {
      set_rare_suffix_name_id(from.rare_suffix_name_id());
    }
  }
  if (from._has_bits_[8 / 32] & (0xffu << (8 % 32))) {
    if (from.has_bonus_prefix_name_id()) {
      set_bonus_prefix_name_id(from.bonus_prefix_name_id());
    }
    if (from.has_broken()) {
      set_broken(from.broken());
    }
    if (from.has_ethereal()) {
      set_ethereal(from.ethereal());
    }
    if (from.has_socketed()) {
      set_socketed(from.socketed());
    }
    if (from.has_throwable()) {
      set_throwable(from.throwable());
    }
    if (from.has_durability()) {
      set_durability(from.durability());
    }
  }
  if (from._has_bits_[16 / 32] & (0xffu << (16 % 32))) {
    if (from.has_max_durability()) {
      set_max_durability(from.max_durability());
    }
    if (from.has_requires_strength()) {
      set_requires_strength(from.requires_strength());
    }
    if (from.has_requires_dexterity()) {
      set_requires_dexterity(from.requires_dexterity());
    }
    if (from.has_requires_level()) {
      set_requires_level(from.requires_level());
    }
    if (from.has_min_level_requirement()) {
      set_min_level_requirement(from.min_level_requirement());
    }
    if (from.has_strength_mod_required()) {
      set_strength_mod_required(from.strength_mod_required());
    }
    if (from.has_dexterity_mod_required()) {
      set_dexterity_mod_required(from.dexterity_mod_required());
    }
    if (from.has_quantity()) {
      set_quantity(from.quantity());
    }
  }
  if (from._has_bits_[24 / 32] & (0xffu << (24 % 32))) {
    if (from.has_cost()) {
      set_cost(from.cost());
    }
    if (from.has_base_max_damage()) {
      set_base_max_damage(from.base_max_damage());
    }
    if (from.has_base_min_damage()) {
      set_base_min_damage(from.base_min_damage());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
