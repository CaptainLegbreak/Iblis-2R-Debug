// iblis: std:c++17
// CodedInputStream::GetDirectBufferPointerInline, from google/protobuf/io/coded_stream.h.
#define IBLIS_KEPT_CodedInputStream_GetDirectBufferPointerInline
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

// 0x0000000144CE1DD0
void CodedInputStream::GetDirectBufferPointerInline(const void** data,
                                                           int* size) {
  *data = buffer_;
  *size = buffer_end_ - buffer_;
}

}  // namespace io
}  // namespace protobuf
}  // namespace google
