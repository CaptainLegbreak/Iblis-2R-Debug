// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::Item::SharedCtor, as protoc wrote it in common_inventory_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_inventory_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C47AA0
void Blizzard::Telemetry::Fenway::Client::Item::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  id_ = 0u;
  item_code_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  quality_ = 0;
  container_ = 0;
  equipped_slot_ = 0;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
