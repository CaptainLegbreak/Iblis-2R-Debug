// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442AF450;
struct Object_1442AF450_1;
struct Object_1442AF450_2;
struct Object_1442AF450_2
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_1442AF450_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1442AF450
{
    char _unk0x00[0x8];
    Object_1442AF450_1* p08;                // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x1C];
    Object_1442AF450_2* p30;                // 0x30
};

// 0x00000001442AF450
int sub_00000001442AF450(Object_1442AF450* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    if (!pArg1 || !pArg2)
        nLocal1 = 8;
    else if (!pArg1->p08 || !pArg1->p30 || !(pArg1->p08->n0C & 0x10000))
        nLocal1 = 1;
    else
    {
        pArg1->p30->p20 = pArg2;
        pArg1->p30->p28 = pArg3;
        nLocal1 = 0;
    }
    int nLocal2;
    if (pArg1)
    {
        pArg1->n10 = nLocal1;
        nLocal2 = nLocal1;
    }
    else
        nLocal2 = nLocal1;
    return nLocal2;
}
