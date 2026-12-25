// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool Impl_1401417F0(void*, void*);   // 0x00000001433DD790
// iblis: differs the result is used here

// 0x00000001433DC3F0
unsigned char sub_00000001433DC3F0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    if (pLocal1 == pLocal2)
        return 1;
    if (!pLocal1 || !pLocal2)
        return 0;
    return Impl_1401417F0(pLocal1, pLocal2);
}
