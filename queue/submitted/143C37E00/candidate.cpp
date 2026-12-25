// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::GraphicsSettings::has_hdr_contrast, as protoc writes it in settings_game_graphics.pb.cc.
#define IBLIS_KEPT_GraphicsSettings_has_hdr_contrast
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "settings_game_graphics.pb.h"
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
#include "settings_game_graphics.ltcg.h"

// 0x0000000143C37E00
bool Blizzard::Telemetry::Fenway::Client::GraphicsSettings::has_hdr_contrast() const {
  return (_has_bits_[0] & 0x08000000u) != 0;
}
