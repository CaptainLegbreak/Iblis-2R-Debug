// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientClosed::gameplay_settings, as protoc writes it in client_game_closed.pb.cc.
#define IBLIS_KEPT_GameClientClosed_gameplay_settings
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

// 0x0000000143BCE4D0
const ::Blizzard::Telemetry::Fenway::Client::GameplaySettings& Blizzard::Telemetry::Fenway::Client::GameClientClosed::gameplay_settings() const {
  // @@protoc_insertion_point(field_get:Blizzard.Telemetry.Fenway.Client.GameClientClosed.gameplay_settings)
  return gameplay_settings_ != NULL ? *gameplay_settings_ : *default_instance_->gameplay_settings_;
}
