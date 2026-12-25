// iblis: std:c++17
// bgs::protocol::presence::v1::RichPresenceLocalizationKey::MergeFrom, as protoc wrote it in presence_types.pb.cc
// (Source/Proto/README.md).
#include "bgs/low/pb/client/presence_types.pb.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000144BC1100
void bgs::protocol::presence::v1::RichPresenceLocalizationKey::MergeFrom(const RichPresenceLocalizationKey& from) {
#line 531 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_types.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_program()) {
      set_program(from.program());
    }
    if (from.has_stream()) {
      set_stream(from.stream());
    }
    if (from.has_localization_id()) {
      set_localization_id(from.localization_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
