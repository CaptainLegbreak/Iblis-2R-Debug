// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140C0B140(void*, void*, void*, void*, int, int, int, void*, void*, int);   // 0x0000000140C0B140
void* sub_0000000140C0C580(void*, void*, unsigned short);   // 0x0000000140C0C580

// 0x0000000140C0C4D0
void sub_0000000140C0C4D0(void* pArg1, void* pArg2, void* pArg3, unsigned short nArg4, int nArg5, int nArg6, int nArg7, void* pArg8, void* pArg9, int nArg10)
{
    void* pLocal1 = sub_0000000140C0C580(pArg1, pArg2, nArg4);
    if (!pLocal1)
        return;
    sub_0000000140C0B140(pArg1, pArg2, pArg3, pLocal1, nArg5, nArg6, nArg7, pArg8, pArg9, nArg10);
}
