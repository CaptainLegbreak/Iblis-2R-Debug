// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ItemDetails::MergePartialFromCodedStream, as protoc wrote it in common_item_detailed_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_item_detailed_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BFA8D0
bool Blizzard::Telemetry::Fenway::Client::ItemDetails::MergePartialFromCodedStream(
    ::google::protobuf::io::CodedInputStream* input) {
#define DO_(EXPRESSION) if (!(EXPRESSION)) goto failure
  ::google::protobuf::uint32 tag;
  // @@protoc_insertion_point(parse_start:Blizzard.Telemetry.Fenway.Client.ItemDetails)
  for (;;) {
    ::std::pair< ::google::protobuf::uint32, bool> p = input->ReadTagWithCutoff(16383);
    tag = p.first;
    if (!p.second) goto handle_unusual;
    switch (::google::protobuf::internal::WireFormatLite::GetTagFieldNumber(tag)) {
      // optional int32 modifier = 1;
      case 1: {
        if (tag == 8) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 input, &modifier_)));
          set_has_modifier();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(16)) goto parse_primary_type;
        break;
      }

      // optional int32 primary_type = 2;
      case 2: {
        if (tag == 16) {
         parse_primary_type:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 input, &primary_type_)));
          set_has_primary_type();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(24)) goto parse_secondary_types;
        break;
      }

      // repeated int32 secondary_types = 3;
      case 3: {
        if (tag == 24) {
         parse_secondary_types:
          DO_((::google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitive<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 1, 24, input, this->mutable_secondary_types())));
        } else if (tag == 26) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 input, this->mutable_secondary_types())));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(24)) goto parse_secondary_types;
        if (input->ExpectTag(32)) goto parse_container;
        break;
      }

      // optional .Blizzard.Telemetry.Fenway.Client.ItemDetails.Container container = 4;
      case 4: {
        if (tag == 32) {
         parse_container:
          int value;
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   int, ::google::protobuf::internal::WireFormatLite::TYPE_ENUM>(
                 input, &value)));
          if (::Blizzard::Telemetry::Fenway::Client::ItemDetails_Container_IsValid(value)) {
            set_container(static_cast< ::Blizzard::Telemetry::Fenway::Client::ItemDetails_Container >(value));
          } else {
            mutable_unknown_fields()->AddVarint(4, value);
          }
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(40)) goto parse_equipped_slot;
        break;
      }

      // optional uint32 equipped_slot = 5;
      case 5: {
        if (tag == 40) {
         parse_equipped_slot:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &equipped_slot_)));
          set_has_equipped_slot();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(50)) goto parse_code;
        break;
      }

      // optional string code = 6;
      case 6: {
        if (tag == 50) {
         parse_code:
          DO_(::google::protobuf::internal::WireFormatLite::ReadString(
                input, this->mutable_code()));
          DO_(::google::protobuf::internal::IsStructurallyValidUTF8(
            this->code().data(), this->code().length()));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(56)) goto parse_rare_prefix_name_id;
        break;
      }

      // optional uint32 rare_prefix_name_id = 7;
      case 7: {
        if (tag == 56) {
         parse_rare_prefix_name_id:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &rare_prefix_name_id_)));
          set_has_rare_prefix_name_id();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(64)) goto parse_rare_suffix_name_id;
        break;
      }

      // optional uint32 rare_suffix_name_id = 8;
      case 8: {
        if (tag == 64) {
         parse_rare_suffix_name_id:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &rare_suffix_name_id_)));
          set_has_rare_suffix_name_id();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(72)) goto parse_bonus_prefix_name_id;
        break;
      }

      // optional uint32 bonus_prefix_name_id = 9;
      case 9: {
        if (tag == 72) {
         parse_bonus_prefix_name_id:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &bonus_prefix_name_id_)));
          set_has_bonus_prefix_name_id();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(80)) goto parse_magic_prefix_name_id;
        break;
      }

      // repeated uint32 magic_prefix_name_id = 10;
      case 10: {
        if (tag == 80) {
         parse_magic_prefix_name_id:
          DO_((::google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 1, 80, input, this->mutable_magic_prefix_name_id())));
        } else if (tag == 82) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, this->mutable_magic_prefix_name_id())));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(80)) goto parse_magic_prefix_name_id;
        if (input->ExpectTag(88)) goto parse_magic_suffix_name_id;
        break;
      }

      // repeated uint32 magic_suffix_name_id = 11;
      case 11: {
        if (tag == 88) {
         parse_magic_suffix_name_id:
          DO_((::google::protobuf::internal::WireFormatLite::ReadRepeatedPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 1, 88, input, this->mutable_magic_suffix_name_id())));
        } else if (tag == 90) {
          DO_((::google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, this->mutable_magic_suffix_name_id())));
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(88)) goto parse_magic_suffix_name_id;
        if (input->ExpectTag(96)) goto parse_broken;
        break;
      }

      // optional bool broken = 12;
      case 12: {
        if (tag == 96) {
         parse_broken:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &broken_)));
          set_has_broken();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(104)) goto parse_ethereal;
        break;
      }

      // optional bool ethereal = 13;
      case 13: {
        if (tag == 104) {
         parse_ethereal:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &ethereal_)));
          set_has_ethereal();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(112)) goto parse_socketed;
        break;
      }

      // optional bool socketed = 14;
      case 14: {
        if (tag == 112) {
         parse_socketed:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &socketed_)));
          set_has_socketed();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(120)) goto parse_throwable;
        break;
      }

      // optional bool throwable = 15;
      case 15: {
        if (tag == 120) {
         parse_throwable:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &throwable_)));
          set_has_throwable();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(128)) goto parse_durability;
        break;
      }

      // optional bool durability = 16;
      case 16: {
        if (tag == 128) {
         parse_durability:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &durability_)));
          set_has_durability();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(136)) goto parse_max_durability;
        break;
      }

      // optional int32 max_durability = 17;
      case 17: {
        if (tag == 136) {
         parse_max_durability:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 input, &max_durability_)));
          set_has_max_durability();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(144)) goto parse_requires_strength;
        break;
      }

      // optional bool requires_strength = 18;
      case 18: {
        if (tag == 144) {
         parse_requires_strength:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &requires_strength_)));
          set_has_requires_strength();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(152)) goto parse_requires_dexterity;
        break;
      }

      // optional bool requires_dexterity = 19;
      case 19: {
        if (tag == 152) {
         parse_requires_dexterity:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &requires_dexterity_)));
          set_has_requires_dexterity();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(160)) goto parse_requires_level;
        break;
      }

      // optional bool requires_level = 20;
      case 20: {
        if (tag == 160) {
         parse_requires_level:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   bool, ::google::protobuf::internal::WireFormatLite::TYPE_BOOL>(
                 input, &requires_level_)));
          set_has_requires_level();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(168)) goto parse_min_level_requirement;
        break;
      }

      // optional int32 min_level_requirement = 21;
      case 21: {
        if (tag == 168) {
         parse_min_level_requirement:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 input, &min_level_requirement_)));
          set_has_min_level_requirement();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(176)) goto parse_strength_mod_required;
        break;
      }

      // optional int32 strength_mod_required = 22;
      case 22: {
        if (tag == 176) {
         parse_strength_mod_required:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 input, &strength_mod_required_)));
          set_has_strength_mod_required();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(184)) goto parse_dexterity_mod_required;
        break;
      }

      // optional int32 dexterity_mod_required = 23;
      case 23: {
        if (tag == 184) {
         parse_dexterity_mod_required:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 input, &dexterity_mod_required_)));
          set_has_dexterity_mod_required();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(192)) goto parse_quantity;
        break;
      }

      // optional uint32 quantity = 24;
      case 24: {
        if (tag == 192) {
         parse_quantity:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &quantity_)));
          set_has_quantity();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(200)) goto parse_cost;
        break;
      }

      // optional uint32 cost = 25;
      case 25: {
        if (tag == 200) {
         parse_cost:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::uint32, ::google::protobuf::internal::WireFormatLite::TYPE_UINT32>(
                 input, &cost_)));
          set_has_cost();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(208)) goto parse_base_max_damage;
        break;
      }

      // optional int32 base_max_damage = 26;
      case 26: {
        if (tag == 208) {
         parse_base_max_damage:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 input, &base_max_damage_)));
          set_has_base_max_damage();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectTag(216)) goto parse_base_min_damage;
        break;
      }

      // optional int32 base_min_damage = 27;
      case 27: {
        if (tag == 216) {
         parse_base_min_damage:
          DO_((::google::protobuf::internal::WireFormatLite::ReadPrimitive<
                   ::google::protobuf::int32, ::google::protobuf::internal::WireFormatLite::TYPE_INT32>(
                 input, &base_min_damage_)));
          set_has_base_min_damage();
        } else {
          goto handle_unusual;
        }
        if (input->ExpectAtEnd()) goto success;
        break;
      }

      default: {
      handle_unusual:
        if (tag == 0 ||
            ::google::protobuf::internal::WireFormatLite::GetTagWireType(tag) ==
            ::google::protobuf::internal::WireFormatLite::WIRETYPE_END_GROUP) {
          goto success;
        }
        DO_(::google::protobuf::internal::WireFormat::SkipField(
              input, tag, mutable_unknown_fields()));
        break;
      }
    }
  }
success:
  // @@protoc_insertion_point(parse_success:Blizzard.Telemetry.Fenway.Client.ItemDetails)
  return true;
failure:
  // @@protoc_insertion_point(parse_failure:Blizzard.Telemetry.Fenway.Client.ItemDetails)
  return false;
#undef DO_
}
