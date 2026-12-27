// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace cas {
long long ToHexString(char*, unsigned long long, unsigned char const*, unsigned long long);   // 0x0000000143776E70
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x00000001435E0780
void* sub_00000001435E0780(void* pArg1, void* pArg2, void* pArg3)
{
    return (void*)cas::ToHexString((char*)pArg1, 17, (unsigned char const*)pArg2, (unsigned long long)pArg3);
}
