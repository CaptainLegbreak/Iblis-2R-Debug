// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ChangedInputMethod_InputMethodUsage::Swap, as protoc wrote it in client_changed_input_method.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_changed_input_method.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C1FEB0
void Blizzard::Telemetry::Fenway::Client::ChangedInputMethod_InputMethodUsage::Swap(ChangedInputMethod_InputMethodUsage* other) {
  if (other != this) {
    std::swap(new_input_method_, other->new_input_method_);
    std::swap(previous_input_method_, other->previous_input_method_);
    std::swap(previous_input_use_duration_ms_, other->previous_input_use_duration_ms_);
    open_ui_panels_.Swap(&other->open_ui_panels_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
