// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace google { namespace protobuf { namespace internal { namespace WireFormatLite { int GetTagFieldNumber(int tag); } } } }

// 0x0000000143BCDA40
int google::protobuf::internal::WireFormatLite::GetTagFieldNumber(int tag)
{
    return (unsigned int)tag >> 3;
}
