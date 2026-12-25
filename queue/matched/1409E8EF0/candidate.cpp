// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409E8EF0;
struct Object_1409E8EF0
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
    short n12;                              // 0x12
    char _unk0x14[0x5C];
    void* p70;                              // 0x70
};

// 0x00000001409E8EF0
void sub_00000001409E8EF0(Object_1409E8EF0* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    if (!pArg1)
        return;
    Object_1409E8EF0* pLocal1 = pArg1;
    pLocal1->n10 = (short)nArg2;
    pLocal1->n12 = (short)nArg3;
    pLocal1->p70 = nullptr;
}
