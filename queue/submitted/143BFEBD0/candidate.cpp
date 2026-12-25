// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::ItemDetails::has_dexterity_mod_required, as protoc writes it in common_item_detailed_state.pb.cc.
#define IBLIS_KEPT_ItemDetails_has_dexterity_mod_required
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "common_item_detailed_state.pb.h"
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
#include "common_item_detailed_state.ltcg.h"

// 0x0000000143BFEBD0
bool Blizzard::Telemetry::Fenway::Client::ItemDetails::has_dexterity_mod_required() const {
  return (_has_bits_[0] & 0x00400000u) != 0;
}
