// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientClosed_ClosingContext::has_duration_open_ms, as protoc writes it in client_game_closed.pb.cc.
#define IBLIS_KEPT_GameClientClosed_ClosingContext_has_duration_open_ms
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

// 0x0000000143BCE830
bool Blizzard::Telemetry::Fenway::Client::GameClientClosed_ClosingContext::has_duration_open_ms() const {
  return (_has_bits_[0] & 0x00000002u) != 0;
}
