// iblis: std:c++17
// bgs::protocol::SemanticVersion::MergeFrom, as protoc wrote it in semantic_version.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/semantic_version.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/semantic_version.ltcg.h"

// 0x0000000144D4CED0
void bgs::protocol::SemanticVersion::MergeFrom(const SemanticVersion& from) {
#line 424 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\semantic_version.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_major_version()) {
      set_major_version(from.major_version());
    }
    if (from.has_minor_version()) {
      set_minor_version(from.minor_version());
    }
    if (from.has_patch_version()) {
      set_patch_version(from.patch_version());
    }
    if (from.has_version_string()) {
      set_version_string(from.version_string());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
