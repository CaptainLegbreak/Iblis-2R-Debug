// WireFormatLite::ReadPackedPrimitive<uint32, TYPE_UINT32>, as protobuf publishes it (wire_format_lite_inl.h)
#include "google/protobuf/io/coded_stream.h"
#include "google/protobuf/repeated_field.h"

namespace google {
namespace protobuf {
template <> void RepeatedField<uint32>::Reserve(int new_size);   // 0x0000000143BFE4F0
}  // namespace protobuf
}  // namespace google

bool sub_0000000143BD3E60(::google::protobuf::io::CodedInputStream* input, ::google::protobuf::uint32* value);   // 0x0000000143BD3E60

// 0x0000000143BFD260
bool sub_0000000143BFD260(::google::protobuf::io::CodedInputStream* input,
                          ::google::protobuf::RepeatedField< ::google::protobuf::uint32>* values)
{
  ::google::protobuf::uint32 length;
  if (!input->ReadVarint32(&length)) return false;
  ::google::protobuf::io::CodedInputStream::Limit limit = input->PushLimit(length);
  while (input->BytesUntilLimit() > 0) {
    ::google::protobuf::uint32 value;
    if (!sub_0000000143BD3E60(input, &value)) return false;
    values->Add(value);
  }
  input->PopLimit(limit);
  return true;
}
