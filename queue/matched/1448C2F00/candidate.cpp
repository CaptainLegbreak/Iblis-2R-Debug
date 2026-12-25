// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C2F00;
struct Object_1448C2F00
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};

void* sub_00000001448F7810(void*);   // 0x00000001448F7810
void* sub_0000000144928D70(void*, void*, void*);   // 0x0000000144928D70

// 0x00000001448C2F00
void* sub_00000001448C2F00(Object_1448C2F00* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->nE0;
    sub_0000000144928D70(pLocal1, pArg2, sub_00000001448F7810(pArg3));
    return pArg2;
}
