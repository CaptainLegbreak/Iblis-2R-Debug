// iblis: std:c++17
// classic::protocol::external::v1::diablo_clone::DiabloCloneMessageTier::SharedCtor, as protoc writes it in diablo_clone.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/diablo_clone.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145681570
void classic::protocol::external::v1::diablo_clone::DiabloCloneMessageTier::SharedCtor() {
  _cached_size_ = 0;
  field1_ = 0u;
  field2_ = 0u;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
