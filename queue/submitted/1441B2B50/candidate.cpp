// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_1441B2B50 Object_1441B2B50;
struct Object_1441B2B50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    unsigned char* p10;                     // 0x10
    int n18;                                // 0x18
};

// 0x00000001441B2B50
int sub_00000001441B2B50(Object_1441B2B50* pArg1, int nArg2)
{
    unsigned int nLocal1;
    int nLocal2 = 32 - nArg2;
    if (nLocal2 < 0 || nLocal2 > 32)
        goto Label16;
    nArg2 += pArg1->n04;
    if (pArg1->n00 + 4 >= pArg1->n18)
    {
        if (pArg1->n00 > pArg1->n18 - (nArg2 + 7 >> 3))
            goto Label16;
        else if (nArg2 == 0)
            return 0;
    }
    nLocal1 = pArg1->p10[0] << pArg1->n04 + 24;
    if (nArg2 > 8)
    {
        nLocal1 |= pArg1->p10[1] << pArg1->n04 + 16;
        if (nArg2 > 16)
        {
            nLocal1 |= pArg1->p10[2] << pArg1->n04 + 8;
            if (nArg2 > 24)
            {
                nLocal1 |= pArg1->p10[3] << pArg1->n04;
                if (nArg2 > 32 && pArg1->n04 != 0)
                    nLocal1 |= pArg1->p10[4] >> 8 - pArg1->n04;
            }
        }
    }
    nLocal1 = nLocal1 >> (nLocal2 >> 1) >> (nLocal2 + 1 >> 1);
    pArg1->p10 = (unsigned char*)((long long)(nArg2 / 8) + (long long)pArg1->p10);
    pArg1->n00 = nArg2 / 8 + pArg1->n00;
    pArg1->n04 = nArg2 & 7;
    return nLocal1;
Label16:
    pArg1->p10 = 0;
    pArg1->n00 = pArg1->n18;
    pArg1->n04 = 1;
    return -1;
}
