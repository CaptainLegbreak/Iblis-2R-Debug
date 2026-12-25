// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientClosed::accessibility_settings, as protoc writes it in client_game_closed.pb.cc.
#define IBLIS_KEPT_GameClientClosed_accessibility_settings
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "client_game_closed.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/descriptor.h"
#include "google/protobuf/generated_message_reflection.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/wire_format.h"
#define IBLIS_PLAIN
#include "google/protobuf/generated_ltcg.h"
#include "client_game_closed.ltcg.h"

// 0x0000000143BCE210
const ::Blizzard::Telemetry::Fenway::Client::AccessibilitySettings& Blizzard::Telemetry::Fenway::Client::GameClientClosed::accessibility_settings() const {
  // @@protoc_insertion_point(field_get:Blizzard.Telemetry.Fenway.Client.GameClientClosed.accessibility_settings)
  return accessibility_settings_ != NULL ? *accessibility_settings_ : *default_instance_->accessibility_settings_;
}
