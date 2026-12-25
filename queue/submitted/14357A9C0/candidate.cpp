// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435329A0(void*, void*, void*, void*, int);   // 0x00000001435329A0
void* sub_000000014357AE20(void*, void*);   // 0x000000014357AE20

// 0x000000014357A9C0
void* sub_000000014357A9C0(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001435329A0(pArg1, (void*)200, (void*)8, pArg2, nArg3);
    void* pLocal2 = sub_0000000140335550((void*)200, pLocal1);
    return sub_000000014357AE20(pLocal2, pArg4);
}
