// iblis: std:c++17
// classic::protocol::external::v1::terror_zones::TerrorZonesEnabled::Clear, as protoc writes it in terror_zones.pb.cc.
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "rpc_external/v1/terror_zones.pb.h"
#include <algorithm>
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/io/zero_copy_stream_impl_lite.h"
#include "google/protobuf/generated_ltcg.h"

// 0x00000001453DC1D0
void classic::protocol::external::v1::terror_zones::TerrorZonesEnabled::Clear() {
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<TerrorZonesEnabled*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  ZR_(field1_, field2_);

#undef OFFSET_OF_FIELD_
#undef ZR_

  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  mutable_unknown_fields()->clear();
}
