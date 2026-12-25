// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_1441B2510 Object_1441B2510;
struct Object_1441B2510
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    unsigned char* p10;                     // 0x10
    int n18;                                // 0x18
};

extern int g_0000000148A22360[];   // 0x0000000148A22360

// 0x00000001441B2510
int sub_00000001441B2510(Object_1441B2510* pArg1, int nArg2)
{
    int nLocal1;
    int nLocal2;
    if (nArg2 < 0 || nArg2 > 32)
        goto Label16;
    nLocal1 = g_0000000148A22360[nArg2];
    nArg2 += pArg1->n04;
    if (pArg1->n00 >= pArg1->n18 - 4)
    {
        if (pArg1->n00 > pArg1->n18 - (nArg2 + 7 >> 3))
            goto Label16;
        else if (nArg2 == 0)
            return 0;
    }
    nLocal2 = pArg1->p10[0] >> pArg1->n04;
    if (nArg2 > 8)
    {
        nLocal2 |= pArg1->p10[1] << 8 - pArg1->n04;
        if (nArg2 > 16)
        {
            nLocal2 |= pArg1->p10[2] << 16 - pArg1->n04;
            if (nArg2 > 24)
            {
                nLocal2 |= pArg1->p10[3] << 24 - pArg1->n04;
                if (nArg2 > 32 && pArg1->n04 != 0)
                    nLocal2 |= pArg1->p10[4] << 32 - pArg1->n04;
            }
        }
    }
    nLocal2 &= nLocal1;
    pArg1->p10 = (unsigned char*)((long long)(nArg2 / 8) + (long long)pArg1->p10);
    pArg1->n00 = nArg2 / 8 + pArg1->n00;
    pArg1->n04 = nArg2 & 7;
    return nLocal2;
Label16:
    pArg1->p10 = 0;
    pArg1->n00 = pArg1->n18;
    pArg1->n04 = 1;
    return -1;
}
