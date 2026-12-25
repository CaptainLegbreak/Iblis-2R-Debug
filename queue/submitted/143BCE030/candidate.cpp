// iblis: std:c++17
// CodedOutputStream::WriteTagToArray, from google/protobuf/io/coded_stream.h.
#define IBLIS_KEPT_CodedOutputStream_WriteTagToArray
#define IBLIS_PLAIN
#include "google/protobuf/stubs/common.h"
#include "google/protobuf/stubs/once.h"
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/repeated_field.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/generated_ltcg.h"

namespace google {
namespace protobuf {
namespace io {

// 0x0000000143BCE030
uint8* CodedOutputStream::WriteTagToArray(
    uint32 value, uint8* target) {
  if (value < (1 << 7)) {
    target[0] = value;
    return target + 1;
  } else if (value < (1 << 14)) {
    target[0] = static_cast<uint8>(value | 0x80);
    target[1] = static_cast<uint8>(value >> 7);
    return target + 2;
  } else {
    return WriteVarint32FallbackToArray(value, target);
  }
}

}  // namespace io
}  // namespace protobuf
}  // namespace google
