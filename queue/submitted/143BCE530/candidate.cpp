// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientClosed::global_game_creation_settings, as protoc writes it in client_game_closed.pb.cc.
#define IBLIS_KEPT_GameClientClosed_global_game_creation_settings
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

// 0x0000000143BCE530
const ::Blizzard::Telemetry::Fenway::Client::GlobalGameCreationSettings& Blizzard::Telemetry::Fenway::Client::GameClientClosed::global_game_creation_settings() const {
  // @@protoc_insertion_point(field_get:Blizzard.Telemetry.Fenway.Client.GameClientClosed.global_game_creation_settings)
  return global_game_creation_settings_ != NULL ? *global_game_creation_settings_ : *default_instance_->global_game_creation_settings_;
}
