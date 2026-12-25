// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::InventoryState::MergeFrom, as protoc wrote it in common_inventory_state.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "common_inventory_state.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

namespace google {
namespace protobuf {
namespace internal {
typedef GenericTypeHandler< ::Blizzard::Telemetry::Fenway::Client::Item> ElementHandler;
template <> void RepeatedPtrFieldBase:: MergeFrom<ElementHandler>(const RepeatedPtrFieldBase& other);   // 0x0000000143C49840
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000143C480B0
void Blizzard::Telemetry::Fenway::Client::InventoryState::MergeFrom(const InventoryState& from) {
#line 1002 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_inventory_state.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  items_.MergeFrom(from.items_);
  if (from._has_bits_[1 / 32] & (0xffu << (1 % 32))) {
    if (from.has_gold_carried()) {
      set_gold_carried(from.gold_carried());
    }
    if (from.has_gold_bank()) {
      set_gold_bank(from.gold_bank());
    }
    if (from.has_charm_count()) {
      set_charm_count(from.charm_count());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
