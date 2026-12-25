// iblis: std:c++17
// CodedInputStream::IncrementRecursionDepth, from google/protobuf/io/coded_stream.h.
#define IBLIS_KEPT_CodedInputStream_IncrementRecursionDepth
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

// 0x0000000143BCDA60
bool CodedInputStream::IncrementRecursionDepth() {
  ++recursion_depth_;
  return recursion_depth_ <= recursion_limit_;
}

}  // namespace io
}  // namespace protobuf
}  // namespace google
