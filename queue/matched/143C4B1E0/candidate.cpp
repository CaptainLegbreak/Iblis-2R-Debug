// iblis: std:c++17
// Blizzard::Telemetry::Fenway::Client::StatEntry::MergeFrom, as protoc wrote it in common_stat_entry.pb.cc
// (Source/Proto/README.md).
#include "common_stat_entry.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000143C4B1E0
void Blizzard::Telemetry::Fenway::Client::StatEntry::MergeFrom(const StatEntry& from) {
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\windows\\generated\\protobuf\\D2Proto\\common_stat_entry.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_id()) {
      set_id(from.id());
    }
    if (from.has_name()) {
      set_name(from.name());
    }
    if (from.has_value()) {
      set_value(from.value());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
