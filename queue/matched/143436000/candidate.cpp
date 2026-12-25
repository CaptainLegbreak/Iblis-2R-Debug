// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001434368D0(void*, int, int, void*, void*, void*);   // 0x00000001434368D0
// iblis: differs the function keeps parameters of other sizes

// 0x0000000143436000
void sub_0000000143436000(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if ((nArg2 & 0xFFFFFC00) != 0xD800)
        return;
    nArg2 = nArg2 - 0xD7C0 << 10;
    sub_00000001434368D0(pArg1, nArg2, nArg2 + 0x400, pArg3, pArg4, pArg5);
}
