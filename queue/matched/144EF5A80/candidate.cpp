// iblis: std:c++17
// bgs::protocol::SDKServiceOptions::SharedCtor, as protoc wrote it in service_options.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/service_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/global_extensions/service_options.ltcg.h"

// 0x0000000144EF5A80
void bgs::protocol::SDKServiceOptions::SharedCtor() {
  _cached_size_ = 0;
  inbound_ = false;
  outbound_ = false;
  use_client_id_ = false;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
