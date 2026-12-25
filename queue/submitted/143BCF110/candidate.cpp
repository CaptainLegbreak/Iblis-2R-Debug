// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GameClientClosed_ClosingContext::mutable_location_closed_from, as protoc writes it in client_game_closed.pb.cc.
#define IBLIS_KEPT_GameClientClosed_ClosingContext_mutable_location_closed_from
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

// 0x0000000143BCF110
::google::protobuf::string* Blizzard::Telemetry::Fenway::Client::GameClientClosed_ClosingContext::mutable_location_closed_from() {
  set_has_location_closed_from();
  if (location_closed_from_ == &::google::protobuf::internal::GetEmptyStringAlreadyInited()) {
    location_closed_from_ = new ::google::protobuf::string;
  }
  // @@protoc_insertion_point(field_mutable:Blizzard.Telemetry.Fenway.Client.GameClientClosed.ClosingContext.location_closed_from)
  return location_closed_from_;
}
