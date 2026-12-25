// iblis: std:c++17
// bgs::protocol::BGSFieldOptions::SharedCtor, as protoc wrote it in field_options.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E88CA0
void bgs::protocol::BGSFieldOptions::SharedCtor() {
  ::google::protobuf::internal::GetEmptyString();
  _cached_size_ = 0;
  log_ = 1;
  shard_key_ = false;
  fanout_key_ = false;
  client_instance_key_ = false;
  realized_enum_ = const_cast< ::google::protobuf::string*>(&::google::protobuf::internal::GetEmptyStringAlreadyInited());
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
