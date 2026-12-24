// Starting point from Iblis-2R, Release 0x1406ACF80 (another build of the same source): right about what the function does, not about Debug's exact form.
// WireFormatLite::WriteBoolToArray of protobuf 2.6.1, which this image keeps out of line.
#define IBLIS_WRITE_TO_ARRAY_BODIES
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/wire_format_lite.h"
#include "google/protobuf/wire_format_lite_inl.h"
#include "google/protobuf/wire_format_lite_array_ltcg.h"

namespace google {
namespace protobuf {
namespace internal {

// 0x0000000143BD8700
uint8* WireFormatLite::WriteBoolToArray(int field_number, bool value, uint8* target)
{
  return Inline_WriteBoolToArray(field_number, value, target);
}

}  // namespace internal
}  // namespace protobuf
}  // namespace google
