// iblis: std:c++17
// WireFormatLite::ReadPrimitiveFromArray<float, TYPE_FLOAT>, from google/protobuf/wire_format_lite_inl.h.
#define IBLIS_KEPT_ReadPrimitiveFromArray_float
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

// 0x0000000144E93740
template <> const uint8* WireFormatLite::ReadPrimitiveFromArray<float, WireFormatLite::TYPE_FLOAT>(
    const uint8* buffer,
    float* value) {
  uint32 temp;
  buffer = io::CodedInputStream::ReadLittleEndian32FromArray(buffer, &temp);
  *value = DecodeFloat(temp);
  return buffer;
}

}  // namespace internal
}  // namespace protobuf
}  // namespace google
