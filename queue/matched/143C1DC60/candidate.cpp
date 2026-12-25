// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::MouseClick::Swap, as protoc wrote it in client_mouse_click.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "client_mouse_click.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000143C1DC60
void Blizzard::Telemetry::Fenway::Client::MouseClick::Swap(MouseClick* other) {
  if (other != this) {
    std::swap(user_data_, other->user_data_);
    std::swap(mouse_x_, other->mouse_x_);
    std::swap(mouse_y_, other->mouse_y_);
    std::swap(mouse_button_, other->mouse_button_);
    std::swap(screen_width_, other->screen_width_);
    std::swap(screen_height_, other->screen_height_);
    std::swap(_has_bits_[0], other->_has_bits_[0]);
    _unknown_fields_.Swap(&other->_unknown_fields_);
    std::swap(_cached_size_, other->_cached_size_);
  }
}
