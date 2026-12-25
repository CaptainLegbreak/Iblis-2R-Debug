// iblis: std:c++17
// bgs::protocol::SDKServiceOptions::MergeFrom, as protoc wrote it in service_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/service_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/service_options.ltcg.h"

// 0x0000000144EF53D0
void bgs::protocol::SDKServiceOptions::MergeFrom(const SDKServiceOptions& from) {
#line 955 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\global_extensions\\service_options.pb.cc"
  GOOGLE_CHECK_NE(&from, this);
  if (from._has_bits_[0 / 32] & (0xffu << (0 % 32))) {
    if (from.has_inbound()) {
      set_inbound(from.inbound());
    }
    if (from.has_outbound()) {
      set_outbound(from.outbound());
    }
    if (from.has_use_client_id()) {
      set_use_client_id(from.use_client_id());
    }
  }
  mutable_unknown_fields()->MergeFrom(from.unknown_fields());
}
