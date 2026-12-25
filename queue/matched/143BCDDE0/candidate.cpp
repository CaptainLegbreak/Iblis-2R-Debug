// iblis: std:c++17
// CodedInputStream::ReadVarint32, from google/protobuf/io/coded_stream.h.
#define IBLIS_KEPT_CodedInputStream_ReadVarint32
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

// 0x0000000143BCDDE0
bool CodedInputStream::ReadVarint32(uint32* value) {
  if (GOOGLE_PREDICT_TRUE(buffer_ < buffer_end_) && *buffer_ < 0x80) {
    *value = *buffer_;
    Advance(1);
    return true;
  } else {
    return ReadVarint32Fallback(value);
  }
}

}  // namespace io
}  // namespace protobuf
}  // namespace google
