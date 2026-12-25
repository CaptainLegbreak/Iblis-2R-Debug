// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FF3A0;
struct Object_1431FF3A0_1;
struct Object_1431FF3A0_2;
struct Object_1431FF3A0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1431FF3A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_1431FF3A0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x1C];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    Object_1431FF3A0_2* p30;                // 0x30
};

// 0x00000001431FF3A0
int sub_00000001431FF3A0(Object_1431FF3A0* pArg1, Object_1431FF3A0_1* pArg2, unsigned char nArg3, int* pArg4)
{
    if (!(pArg1->n08 & 2))
        return 35;
    if (pArg2->n00 != 0)
        return 7;
    int nLocal1 = pArg2->n0C != 0 ? (pArg2->n04 * pArg2->n0C + 36) / 72 : pArg2->n04;
    int nLocal2 = pArg2->n10 != 0 ? (pArg2->n08 * pArg2->n10 + 36) / 72 : pArg2->n08;
    if (pArg2->n04 != 0 && pArg2->n08 == 0)
        nLocal2 = nLocal1;
    else if (pArg2->n04 == 0 && pArg2->n08 != 0)
        nLocal1 = nLocal2;
    nLocal1 = nLocal1 + 32 & 0xFFFFFFC0;
    nLocal2 = nLocal2 + 32 & 0xFFFFFFC0;
    if (nLocal1 == 0 || nLocal2 == 0)
        return 23;
    for (int nLocal3 = 0; nLocal3 < pArg1->n28; ++nLocal3)
    {
        Object_1431FF3A0_2* pLocal4 = &pArg1->p30[nLocal3];
        if (nLocal2 != (pLocal4->n0C + 32 & 0xFFFFFFC0))
            continue;
        if (nLocal1 == (pLocal4->n08 + 32 & 0xFFFFFFC0) || nArg3)
        {
            do
            {
            } while (0);
            if (pArg4)
                *pArg4 = nLocal3;
            return 0;
        }
    }
    do
    {
    } while (0);
    return 23;
}
