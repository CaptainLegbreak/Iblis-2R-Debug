// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::BGSUtilQueryAttempt::set_error, as protoc writes it in network_bgs_util_query_attempt.pb.cc.
#define IBLIS_KEPT_BGSUtilQueryAttempt_set_error
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "network_bgs_util_query_attempt.pb.h"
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
#include "network_bgs_util_query_attempt.ltcg.h"

// 0x0000000143BDE680
void Blizzard::Telemetry::Fenway::Client::BGSUtilQueryAttempt::set_error(::Blizzard::Telemetry::Fenway::Client::BGSUtilError value) {
#line 307 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\network_bgs_util_query_attempt.pb.h"
  assert(::Blizzard::Telemetry::Fenway::Client::BGSUtilError_IsValid(value));
  set_has_error();
  error_ = value;
  // @@protoc_insertion_point(field_set:Blizzard.Telemetry.Fenway.Client.BGSUtilQueryAttempt.error)
}
