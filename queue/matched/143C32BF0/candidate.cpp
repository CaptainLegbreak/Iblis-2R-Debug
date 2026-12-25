// Blizzard::Telemetry::Fenway::Client::GlobalGameCreationSettings::Clear, as protoc wrote it in settings_game_global_creation.pb.cc
#include "settings_game_global_creation.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143C32BF0
void Blizzard::Telemetry::Fenway::Client::GlobalGameCreationSettings::Clear() {
  if (has_item_drop_spacing()) {
    if (item_drop_spacing_ != &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
      item_drop_spacing_->clear();
    }
  }
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
