// iblis: std:c++17
// WireFormatLite::ReadPrimitive<int64, TYPE_INT64>, from google/protobuf/wire_format_lite_inl.h.
#define IBLIS_KEPT_ReadPrimitive_int64
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/repeated_field.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/generated_ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

// 0x0000000143BF7A60
template <> bool WireFormatLite::ReadPrimitive<int64, WireFormatLite::TYPE_INT64>(
    io::CodedInputStream* input,
    int64* value) {
  uint64 temp;
  if (!input->ReadVarint64(&temp)) return false;
  *value = static_cast<int64>(temp);
  return true;
}

}  // namespace internal
}  // namespace protobuf
}  // namespace google
