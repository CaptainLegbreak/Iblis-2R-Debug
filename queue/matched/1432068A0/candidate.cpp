// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432068A0;
struct Object_1432068A0_1;
struct Object_1432068A0_1
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    Object_1432068A0** p40;                 // 0x40
    char _unk0x48[0x40];
    Object_1432068A0* p88;                  // 0x88
};
struct Object_1432068A0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
};

// 0x00000001432068A0
int sub_00000001432068A0(Object_1432068A0_1* pArg1)
{
    do
    {
    } while (0);
    Object_1432068A0** pLocal1 = pArg1->p40;
    if (!pLocal1)
        return 38;
    Object_1432068A0** pLocal2 = &pLocal1[pArg1->n38];
    while ((--pLocal2) >= pLocal1)
    {
        if (pLocal2[0]->n08 == 0x756E6963 && (pLocal2[0]->n0C == 3 && pLocal2[0]->n0E == 10 || !pLocal2[0]->n0C && pLocal2[0]->n0E == 4))
        {
            pArg1->p88 = pLocal2[0];
            return 0;
        }
    }
    pLocal2 = &pLocal1[pArg1->n38];
    while ((--pLocal2) >= pLocal1)
    {
        if (pLocal2[0]->n08 == 0x756E6963)
        {
            pArg1->p88 = pLocal2[0];
            return 0;
        }
    }
    return 38;
}
