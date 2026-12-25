// WireFormatLite::ReadRepeatedPrimitive<int32, TYPE_INT32>, as protobuf publishes it (wire_format_lite_inl.h)
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/repeated_field.h"

namespace google {
namespace protobuf {
template <> void RepeatedField<int32>::Reserve(int new_size);   // 0x0000000143BFE3D0
template <> void RepeatedField<int32>::AddAlreadyReserved(const int32& value);   // 0x0000000143BFD8D0
}  // namespace protobuf
}  // namespace google

bool sub_0000000143BFD370(::google::protobuf::io::CodedInputStream* input, ::google::protobuf::int32* value);   // 0x0000000143BFD370

// 0x0000000143BFD3C0
bool sub_0000000143BFD3C0(int tag_size, ::google::protobuf::uint32 tag, ::google::protobuf::io::CodedInputStream* input,
                          ::google::protobuf::RepeatedField< ::google::protobuf::int32>* values)
{
  (void)tag_size;  // unused.
  ::google::protobuf::int32 value;
  if (!sub_0000000143BFD370(input, &value)) return false;
  values->Add(value);
  int elements_already_reserved = values->Capacity() - values->size();
  while (elements_already_reserved > 0 && input->ExpectTag(tag)) {
    if (!sub_0000000143BFD370(input, &value)) return false;
    values->AddAlreadyReserved(value);
    elements_already_reserved--;
  }
  return true;
}
