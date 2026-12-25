// iblis: std:c++17
// WireFormatLite::WriteFloatToArray, from google/protobuf/wire_format_lite_inl.h.
#define IBLIS_KEPT_Float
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

// 0x0000000143C40ED0
uint8* WireFormatLite::WriteFloatToArray(int field_number,
                                                float value,
                                                uint8* target) {
  target = WriteTagToArray(field_number, WIRETYPE_FIXED32, target);
  return WriteFloatNoTagToArray(value, target);
}

}  // namespace internal
}  // namespace protobuf
}  // namespace google
