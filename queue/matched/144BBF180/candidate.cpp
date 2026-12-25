// iblis: std:c++17
// WireFormatLite::ReadPrimitive<double, TYPE_DOUBLE>, from google/protobuf/wire_format_lite_inl.h.
#define IBLIS_KEPT_ReadPrimitive_double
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

// 0x0000000144BBF180
template <> bool WireFormatLite::ReadPrimitive<double, WireFormatLite::TYPE_DOUBLE>(
    io::CodedInputStream* input,
    double* value) {
  uint64 temp;
  if (!input->ReadLittleEndian64(&temp)) return false;
  *value = DecodeDouble(temp);
  return true;
}

}  // namespace internal
}  // namespace protobuf
}  // namespace google
