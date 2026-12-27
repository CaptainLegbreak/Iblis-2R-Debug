// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace google { namespace protobuf { namespace io { namespace CodedOutputStream {
void* WriteVarint32ToArray(unsigned int, void*);   // 0x0000000143BCE1B0
// iblis: differs the types here are placeholders, and the code is the same
} } } }

// 0x0000000143BD86A0
void* sub_0000000143BD86A0(unsigned char nArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    return google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(nArg1 ? 1 : 0, pLocal1);
}
