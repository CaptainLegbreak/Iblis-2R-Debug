// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientClosed::memory_details, as protoc writes it in client_game_closed.pb.cc.
#define IBLIS_KEPT_GameClientClosed_memory_details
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

// 0x0000000143BCEB70
const ::Blizzard::Telemetry::Fenway::Client::MemoryDetails& Blizzard::Telemetry::Fenway::Client::GameClientClosed::memory_details() const {
  // @@protoc_insertion_point(field_get:Blizzard.Telemetry.Fenway.Client.GameClientClosed.memory_details)
  return memory_details_ != NULL ? *memory_details_ : *default_instance_->memory_details_;
}
