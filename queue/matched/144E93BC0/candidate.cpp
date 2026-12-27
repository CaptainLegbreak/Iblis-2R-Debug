// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143BCE0F0(int, int, void*);   // 0x0000000143BCE0F0
namespace google { namespace protobuf { namespace io { namespace CodedOutputStream {
void* WriteVarint32ToArray(unsigned int, void*);   // 0x0000000143BCE1B0
// iblis: differs the types here are placeholders, and the code is the same
} } } }
void* SerializeWithCachedSizesToArray(void*, void*);   // 0x0000000144E8DD60
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000144E95090(void*);   // 0x0000000144E95090

// 0x0000000144E93BC0
void* sub_0000000144E93BC0(int nArg1, void* pArg2, void* pArg3)
{
    pArg3 = sub_0000000143BCE0F0(nArg1, 2, pArg3);
    pArg3 = google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(sub_0000000144E95090(pArg2), pArg3);
    return SerializeWithCachedSizesToArray(pArg2, pArg3);
}
