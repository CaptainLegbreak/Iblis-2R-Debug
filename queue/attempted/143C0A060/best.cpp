// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::KeybindingsUpdated::MergeFrom, as protoc wrote it in client_keybindings_updated.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_keybindings_updated.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

namespace google {
namespace protobuf {
namespace internal {
typedef GenericTypeHandler< ::Blizzard::Telemetry::Fenway::Client::KeybindingsUpdated_KeybindingCommand> ElementHandler;
template <> void RepeatedPtrFieldBase:: MergeFrom<ElementHandler>(const RepeatedPtrFieldBase& other);   // 0x0000000143C0B360
}  // namespace internal
}  // namespace protobuf
}  // namespace google

// 0x0000000143C0A060
void Blizzard::Telemetry::Fenway::Client::KeybindingsUpdated::MergeFrom(const KeybindingsUpdated& from) {
#line 746 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\client_keybindings_updated.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  keybinding_commands_.MergeFrom(from.keybinding_commands_);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_user_data()) {
      mutable_user_data()->::Blizzard::Telemetry::Fenway::Client::UserData::MergeFrom(from.user_data());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
