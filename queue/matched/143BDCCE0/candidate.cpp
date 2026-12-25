// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::BGSUtilQueryAttempt::Swap, as protoc wrote it in network_bgs_util_query_attempt.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "network_bgs_util_query_attempt.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143BDCCE0
void Blizzard::Telemetry::Fenway::Client::BGSUtilQueryAttempt::Swap(BGSUtilQueryAttempt* other) {
  if (other != this) {
    std::swap(user_data_, other->user_data_);
    std::swap(attempt_duration_ms_, other->attempt_duration_ms_);
    std::swap(time_since_last_attempt_ms_, other->time_since_last_attempt_ms_);
    std::swap(error_, other->error_);
    std::swap(bgs_error_, other->bgs_error_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
