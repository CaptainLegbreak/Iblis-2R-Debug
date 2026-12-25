// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442E8E20;
struct Object_1442E8E20_1;
struct Object_1442E8E20_1
{
    char _unk0x00[0x2348];
    Object_1442E8E20* p2348;                // 0x2348
    int n2350;                              // 0x2350
    int n2354;                              // 0x2354
};
struct Object_1442E8E20
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    int n04;                                // 0x04
};

// 0x00000001442E8E20
void sub_00000001442E8E20(Object_1442E8E20_1* pArg1, int nArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 128;
    pArg1->p2348[nLocal1].n02 = 0;
    pArg1->p2348[nLocal1].n00 = 0;
    pArg1->p2348[nLocal1].n04 = 0;
    ++nLocal1;
    while (nLocal2 > 0)
    {
        pArg1->p2348[nLocal1].n02 = 0;
        pArg1->p2348[nLocal1].n00 = (short)(-nLocal2);
        pArg1->p2348[nLocal1].n04 = -nLocal2 * nArg2;
        ++nLocal1;
        pArg1->p2348[nLocal1].n02 = 0;
        pArg1->p2348[nLocal1].n00 = (short)nLocal2;
        pArg1->p2348[nLocal1].n04 = nLocal2 * nArg2;
        ++nLocal1;
        pArg1->p2348[nLocal1].n02 = (short)(-nLocal2);
        pArg1->p2348[nLocal1].n00 = 0;
        pArg1->p2348[nLocal1].n04 = -nLocal2;
        ++nLocal1;
        pArg1->p2348[nLocal1].n02 = (short)nLocal2;
        pArg1->p2348[nLocal1].n00 = 0;
        pArg1->p2348[nLocal1].n04 = nLocal2;
        ++nLocal1;
        pArg1->p2348[nLocal1].n02 = (short)(-nLocal2);
        pArg1->p2348[nLocal1].n00 = (short)(-nLocal2);
        pArg1->p2348[nLocal1].n04 = -nLocal2 * nArg2 - nLocal2;
        ++nLocal1;
        pArg1->p2348[nLocal1].n02 = (short)nLocal2;
        pArg1->p2348[nLocal1].n00 = (short)(-nLocal2);
        pArg1->p2348[nLocal1].n04 = -nLocal2 * nArg2 + nLocal2;
        ++nLocal1;
        pArg1->p2348[nLocal1].n02 = (short)(-nLocal2);
        pArg1->p2348[nLocal1].n00 = (short)nLocal2;
        pArg1->p2348[nLocal1].n04 = nLocal2 * nArg2 - nLocal2;
        ++nLocal1;
        pArg1->p2348[nLocal1].n02 = (short)nLocal2;
        pArg1->p2348[nLocal1].n00 = (short)nLocal2;
        pArg1->p2348[nLocal1].n04 = nLocal2 * nArg2 + nLocal2;
        ++nLocal1;
        nLocal2 /= 2;
    }
    pArg1->n2350 = nLocal1;
    pArg1->n2354 = 8;
}
