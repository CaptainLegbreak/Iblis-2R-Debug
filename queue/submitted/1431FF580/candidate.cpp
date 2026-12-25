// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FF580;
struct Object_1431FF580
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

// 0x00000001431FF580
void sub_00000001431FF580(Object_1431FF580* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n04;
    if (pArg1->n0C < 0)
    {
        if (nLocal1 < pArg1->n0C)
            nLocal1 = pArg1->n0C;
    }
    else if (pArg1->n0C > 0)
        nLocal1 -= pArg1->n0C;
    if (nArg2 == 0)
        nArg2 = nLocal1 * 12 / 10;
    pArg1->n14 = pArg1->n08 - pArg1->n10 / 2;
    pArg1->n18 = (nArg2 - nLocal1) / 2;
    pArg1->n1C = nArg2;
}
