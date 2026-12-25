// iblis: std:c++17
// RepeatedPtrFieldBase::RepeatedPtrFieldBase, from google/protobuf/repeated_field.h.
#define IBLIS_KEPT_RepeatedPtrFieldBase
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

// 0x0000000143BE62A0
RepeatedPtrFieldBase::RepeatedPtrFieldBase()
  : elements_(NULL),
    current_size_(0),
    allocated_size_(0),
    total_size_(kInitialSize) {
}

}  // namespace internal
}  // namespace protobuf
}  // namespace google
