// iblis: std:c++17
// bgs::protocol::block_list::v1::client::SubscribeRequest::Clear, as protoc wrote it in block_list_service.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/api/client/v1/block_list_service.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"
#include "bgs/low/pb/client/api/client/v1/block_list_service.ltcg.h"

// 0x0000000144CC43A0
void bgs::protocol::block_list::v1::client::SubscribeRequest::Clear() {
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->Clear();
}
