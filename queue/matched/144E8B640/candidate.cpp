// iblis: std:c++17
// bgs::protocol::RepeatedFieldRestriction::SharedCtor, as protoc wrote it in field_options.pb.cc (Source/Proto/README.md).
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "bgs/low/pb/client/global_extensions/field_options.pb.h"
#include <algorithm>
#include "google/protobuf/generated_ltcg.h"
#include "google/protobuf/reflection_ops.h"
#include "google/protobuf/generated_message_reflection.h"

// 0x0000000144E8B640
void bgs::protocol::RepeatedFieldRestriction::SharedCtor() {
  _cached_size_ = 0;
  size_ = NULL;
  unique_ = false;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  clear_has_type();
}
