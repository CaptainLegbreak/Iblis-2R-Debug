// iblis: std:c++17
// bgs::protocol::channel::v2::CreateChannelServerOptions::set_privacy_level, as protoc writes it in channel_types.pb.cc.
#define IBLIS_KEPT_CreateChannelServerOptions_set_privacy_level
#define INTERNAL_SUPPRESS_PROTOBUF_FIELD_DEPRECATION
#include "bgs/low/pb/client/api/server/v2/channel_types.pb.h"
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
#include "bgs/low/pb/client/api/server/v2/channel_types.ltcg.h"

// 0x0000000144EEF010
void bgs::protocol::channel::v2::CreateChannelServerOptions::set_privacy_level(::bgs::protocol::channel::v2::PrivacyLevel value) {
#line 826 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\low\\pb\\client\\api\\server\\v2\\channel_types.pb.h"
  assert(::bgs::protocol::channel::v2::PrivacyLevel_IsValid(value));
  set_has_privacy_level();
  privacy_level_ = value;
  // @@protoc_insertion_point(field_set:bgs.protocol.channel.v2.CreateChannelServerOptions.privacy_level)
}
