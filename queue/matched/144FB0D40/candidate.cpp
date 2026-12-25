// iblis: std:c++17
// Blizzard::Telemetry::FieldOptions::MergeFrom, as protoc wrote it in telemetry_extensions.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "telemetry_extensions.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "telemetry_extensions.ltcg.h"

// 0x0000000144FB0D40
void Blizzard::Telemetry::FieldOptions::MergeFrom(const FieldOptions& from) {
#line 1652 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_extensions.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_mapped_type()) {
      set_mapped_type(from.mapped_type());
    }
    if (from.has_elastic_analyzer()) {
      set_elastic_analyzer(from.elastic_analyzer());
    }
    if (from.has_realtime()) {
      set_realtime(from.realtime());
    }
    if (from.has_elastic_path_move()) {
      set_elastic_path_move(from.elastic_path_move());
    }
    if (from.has_crm_field_name()) {
      set_crm_field_name(from.crm_field_name());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
