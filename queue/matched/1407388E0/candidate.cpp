// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140388C40(void*, void*);   // 0x0000000140388C40
float sub_0000000140396180(void*);   // 0x0000000140396180
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014073BC30(void*, void*, void*);   // 0x000000014073BC30

// 0x00000001407388E0
float sub_00000001407388E0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014073BC30(pArg1, pArg2, pArg3);
    void* pLocal2 = sub_0000000140388C40(&pLocal1, &pArg3);
    return sub_0000000140396180(&pLocal2);
}
