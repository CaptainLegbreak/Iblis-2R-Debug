// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343E710;
struct Object_14343E710
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
    int n30;                                // 0x30
};

// 0x000000014343E710
void sub_000000014343E710(Object_14343E710* pArg1)
{
    void* pLocal1 = pArg1->p18;
    pArg1->p18 = pArg1->p28;
    pArg1->p28 = pLocal1;
    int nLocal2 = pArg1->n14;
    pArg1->n14 = pArg1->n30;
    pArg1->n30 = nLocal2;
}
