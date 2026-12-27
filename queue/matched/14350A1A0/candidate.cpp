// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace MD5 {
void Set(void*, int, int, int, int);   // 0x000000014350A2E0
}

// 0x000000014350A1A0
void* sub_000000014350A1A0(void* pArg1, int nArg2, int b, int c, int d)
{
    MD5::Set(pArg1, nArg2, b, c, d);
    return pArg1;
}
