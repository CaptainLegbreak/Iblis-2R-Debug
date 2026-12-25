// iblis: std:c++17
// bgs::protocol::game_utilities::v2::client::GetAllValuesForAttributeRequest::MergeFrom, as protoc wrote it in game_utilities_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/game_utilities_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C049E0
void bgs::protocol::game_utilities::v2::client::GetAllValuesForAttributeRequest::MergeFrom(const GetAllValuesForAttributeRequest& from) {
#line 876 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\game_utilities_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_attribute_key()) {
      set_attribute_key(from.attribute_key());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
