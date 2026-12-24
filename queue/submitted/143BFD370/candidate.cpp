#include "google/protobuf/io/coded_stream.h"

#if 0
bool google::protobuf::io::CodedInputStream::ReadVarint32Fallback(google::protobuf::uint32* value);   // 0x00000001456DDC70
#endif

// 0x0000000143BFD370
bool sub_0000000143BFD370(::google::protobuf::io::CodedInputStream* input, ::google::protobuf::int32* value)
{
  ::google::protobuf::uint32 temp;
  if (!input->ReadVarint32(&temp)) return false;
  *value = static_cast< ::google::protobuf::int32>(temp);
  return true;
}
