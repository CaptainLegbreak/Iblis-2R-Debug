// iblis: std:c++17
// bgs::protocol::connection::v1::ConnectRequest::SharedCtor, as protoc wrote it in connection_service.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/connection_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E409B0
void bgs::protocol::connection::v1::ConnectRequest::SharedCtor() {
  _cached_size_ = 0;
  client_id_ = NULL;
  bind_request_ = NULL;
  use_bindless_rpc_ = true;
  metering_level_ = 0;
  client_sdk_info_ = NULL;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
