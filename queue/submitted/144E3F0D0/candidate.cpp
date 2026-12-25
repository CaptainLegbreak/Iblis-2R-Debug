// iblis: std:c++17
// bgs::protocol::connection::v1::ClientSdkVersionInfo::MergeFrom, as protoc wrote it in connection_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/connection_service.ltcg.h"

// 0x0000000144E3F0D0
void bgs::protocol::connection::v1::ClientSdkVersionInfo::MergeFrom(const ClientSdkVersionInfo& from) {
#line 758 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\connection_service.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_sdk_name()) {
      set_sdk_name(from.sdk_name());
    }
    if (from.has_sdk_version()) {
      mutable_sdk_version()->::bgs::protocol::SemanticVersion::MergeFrom(from.sdk_version());
    }
    if (from.has_protocol_version()) {
      mutable_protocol_version()->::bgs::protocol::SemanticVersion::MergeFrom(from.protocol_version());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
