// iblis: std:c++17
// Blizzard::Telemetry::MessageOptions::Swap, as protoc wrote it in telemetry_extensions.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_extensions.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "telemetry_extensions.ltcg.h"

// 0x0000000144FAEA50
void Blizzard::Telemetry::MessageOptions::Swap(MessageOptions* other) {
  if (other != this) {
    std::swap(realtime_, other->realtime_);
    std::swap(longterm_, other->longterm_);
    std::swap(metric_set_, other->metric_set_);
    std::swap(metric_, other->metric_);
    std::swap(entity_time_series_, other->entity_time_series_);
    std::swap(logging_, other->logging_);
    std::swap(attribution_, other->attribution_);
    std::swap(crm_, other->crm_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
