// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000144301740(void*, void*, void*, void*, void*, int, int, int, int);   // 0x0000000144301740
void* sub_0000000144301AC0(void*);   // 0x0000000144301AC0
void* sub_0000000144301AE0(void*, void*);   // 0x0000000144301AE0

// 0x0000000144300C10
void sub_0000000144300C10(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, int nArg8, int nArg9, int nArg10)
{
    void* pLocal1 = sub_0000000144301AC0(pArg7);
    int nLocal2 = (int)sub_0000000144301AE0(pArg7, pLocal1);
    sub_0000000144301740(pArg1, pArg2, pArg3, pArg4, pLocal1, nLocal2, nArg8, nArg9, nArg10);
}
