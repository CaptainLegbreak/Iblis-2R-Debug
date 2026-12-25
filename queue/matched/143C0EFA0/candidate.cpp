// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::BossKilled_BossDetails::SharedCtor, as protoc wrote it in game_boss_killed.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "game_boss_killed.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C0EFA0
void Blizzard::Telemetry::Fenway::Client::BossKilled_BossDetails::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  fight_duration_ms_ = GOOGLE_ULONGLONG(0);
  boss_name_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
