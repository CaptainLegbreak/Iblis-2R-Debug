// iblis: std:c++17
// CodedInputStream::ExpectAtEnd, from google/protobuf/io/coded_stream.h.
#define IBLIS_KEPT_CodedInputStream_ExpectAtEnd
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

// 0x0000000143BCD660
bool CodedInputStream::ExpectAtEnd() {
  // If we are at a limit we know no more bytes can be read.  Otherwise, it's
  // hard to say without calling Refresh(), and we'd rather not do that.

  if (buffer_ == buffer_end_ &&
      ((buffer_size_after_limit_ != 0) ||
       (total_bytes_read_ == current_limit_))) {
    last_tag_ = 0;                   // Pretend we called ReadTag()...
    legitimate_message_end_ = true;  // ... and it hit EOF.
    return true;
  } else {
    return false;
  }
}

}  // namespace io
}  // namespace protobuf
}  // namespace google
