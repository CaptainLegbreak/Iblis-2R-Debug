// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


namespace google { namespace protobuf { namespace io { namespace CodedOutputStream {
void* WriteVarint32ToArray(unsigned int, void*);   // 0x0000000143BCE1B0
// iblis: differs the types here are placeholders, and the code is the same
} } } }
void sub_00000001456DEE30(void*, void*);   // 0x00000001456DEE30

// 0x0000000143BDE2B0
void sub_0000000143BDE2B0(int nArg1, void* pArg2)
{
    if (nArg1 < 0)
    {
        sub_00000001456DEE30((void*)(long long)nArg1, pArg2);
        return;
        return;
    }
    google::protobuf::io::CodedOutputStream::WriteVarint32ToArray(nArg1, pArg2);
}
