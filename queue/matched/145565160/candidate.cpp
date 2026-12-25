// iblis: std:c++17
// classic::protocol::v1::game_proxy::AddressInfo::SharedCtor, as protoc writes it in game_proxy.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/game_proxy.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x0000000145565160
void classic::protocol::v1::game_proxy::AddressInfo::SharedCtor() {
  _cached_size_ = 0;
  field1_ = 0u;
  field2_ = 0u;
  field3_ = 0u;
  field4_ = 0u;
  field5_ = false;
  field6_ = 0u;
  field7_ = 0u;
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
}
