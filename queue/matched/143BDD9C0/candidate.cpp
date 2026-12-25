// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::BGSUtilQueryAttempt::SharedCtor, as protoc wrote it in network_bgs_util_query_attempt.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "network_bgs_util_query_attempt.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BDD9C0
void Blizzard::Telemetry::Fenway::Client::BGSUtilQueryAttempt::SharedCtor() {
  _cached_size_ = 0;
  user_data_ = NULL;
  attempt_duration_ms_ = GOOGLE_ULONGLONG(0);
  time_since_last_attempt_ms_ = GOOGLE_ULONGLONG(0);
  error_ = 0;
  bgs_error_ = GOOGLE_ULONGLONG(0);
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
