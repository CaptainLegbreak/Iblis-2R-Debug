// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014066F690(void*);   // 0x000000014066F690
void* sub_00000001406D7600(void*);   // 0x00000001406D7600
void* sub_00000001410DD6C0(void*);   // 0x00000001410DD6C0
void* sub_0000000141103DA0(void*, void*, void*, void*);   // 0x0000000141103DA0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001410FFE30
void* sub_00000001410FFE30(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_000000014066F690(pArg1);
    void* pLocal2 = sub_00000001406D7600(pArg1);
    void* pLocal3 = sub_00000001410DD6C0(pArg1);
    sub_0000000141103DA0(pArg2, pLocal1, pLocal2, pLocal3);
    return pArg2;
}
