// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace google { namespace protobuf { namespace internal { namespace WireFormatLite { int GetTagWireType(int tag); } } } }

// 0x0000000143BCDA50
int google::protobuf::internal::WireFormatLite::GetTagWireType(int tag)
{
    return tag & 7;
}
