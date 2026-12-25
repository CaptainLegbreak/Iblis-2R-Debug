// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14321D5A0;
struct Object_14321D5A0_1;
struct Object_14321D5A0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_14321D5A0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x1E8];
    int n204;                               // 0x204
    void* p208;                             // 0x208
    int n210;                               // 0x210
    int n214;                               // 0x214
    char _unk0x218[0x68];
    Object_14321D5A0_1 at280[1];            // 0x280
};

// 0x000000014321D5A0
unsigned char sub_000000014321D5A0(Object_14321D5A0* pArg1, int nArg2, int nArg3)
{
    if (nArg2 < 1 || nArg2 > 3)
    {
        pArg1->n18 = 132;
        return 1;
    }
    Object_14321D5A0_1* pLocal1 = &pArg1->at280[nArg2 - 1];
    if (!pLocal1->p00)
    {
        pArg1->n18 = 138;
        return 1;
    }
    if (nArg3 > pLocal1->n08)
    {
        pArg1->n18 = 131;
        return 1;
    }
    pArg1->p208 = pLocal1->p00;
    pArg1->n214 = pLocal1->n08;
    pArg1->n210 = nArg3;
    pArg1->n204 = nArg2;
    return 0;
}
