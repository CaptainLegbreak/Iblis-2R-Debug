// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C3240;
struct Object_1448C3240
{
    char _unk0x00[0x3B0];
    unsigned char n3B0;                     // 0x3B0
};

void* sub_00000001448F7760(void*);   // 0x00000001448F7760
void* sub_0000000144928410(void*, void*, void*);   // 0x0000000144928410

// 0x00000001448C3240
void* sub_00000001448C3240(Object_1448C3240* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n3B0;
    sub_0000000144928410(pLocal1, pArg2, sub_00000001448F7760(pArg3));
    return pArg2;
}
