// iblis: std:c++17
// bgs::protocol::channel::v2::GetJoinVoiceTokenResponse::MergeFrom, as protoc wrote it in channel_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v2/channel_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144C22750
void bgs::protocol::channel::v2::GetJoinVoiceTokenResponse::MergeFrom(const GetJoinVoiceTokenResponse& from) {
#line 9536 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\api\\client\\v2\\channel_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_channel_uri()) {
      set_channel_uri(from.channel_uri());
    }
    if (from.has_credentials()) {
      mutable_credentials()->::bgs::protocol::VoiceCredentials::MergeFrom(from.credentials());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
