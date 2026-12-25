// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::AttackerState::set_attacker_type, as protoc writes it in common_attacker_state.pb.cc.
#define IBLIS_KEPT_AttackerState_set_attacker_type
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "common_attacker_state.pb.h"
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
#include "common_attacker_state.ltcg.h"

// 0x0000000143C51900
void Blizzard::Telemetry::Fenway::Client::AttackerState::set_attacker_type(::Blizzard::Telemetry::Fenway::Client::AttackerState_AttackerType value) {
#line 1075 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_attacker_state.pb.h"
  assert(::Blizzard::Telemetry::Fenway::Client::AttackerState_AttackerType_IsValid(value));
  set_has_attacker_type();
  attacker_type_ = value;
  // @@protoc_insertion_point(field_set:Blizzard.Telemetry.Fenway.Client.AttackerState.attacker_type)
}
