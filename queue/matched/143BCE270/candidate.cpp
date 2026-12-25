// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientClosed::audio_settings, as protoc writes it in client_game_closed.pb.cc.
#define IBLIS_KEPT_GameClientClosed_audio_settings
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

// 0x0000000143BCE270
const ::Blizzard::Telemetry::Fenway::Client::AudioSettings& Blizzard::Telemetry::Fenway::Client::GameClientClosed::audio_settings() const {
  // @@protoc_insertion_point(field_get:Blizzard.Telemetry.Fenway.Client.GameClientClosed.audio_settings)
  return audio_settings_ != NULL ? *audio_settings_ : *default_instance_->audio_settings_;
}
