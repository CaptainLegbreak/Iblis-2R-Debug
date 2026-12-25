// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B28F0;
struct Object_1441B28F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    unsigned char* p10;                     // 0x10
    int n18;                                // 0x18
};

// 0x00000001441B28F0
int sub_00000001441B28F0(Object_1441B28F0* pArg1, int nArg2)
{
    int nLocal1 = 32 - nArg2;
    if (nLocal1 < 0 || nLocal1 > 32)
        return -1;
    nArg2 += pArg1->n04;
    if (pArg1->n00 >= pArg1->n18 - 4)
    {
        if (pArg1->n00 > pArg1->n18 - (nArg2 + 7 >> 3))
            return -1;
        else if (nArg2 == 0)
            return 0;
    }
    unsigned int nLocal2 = pArg1->p10[0] << pArg1->n04 + 24;
    if (nArg2 > 8)
    {
        nLocal2 |= pArg1->p10[1] << pArg1->n04 + 16;
        if (nArg2 > 16)
        {
            nLocal2 |= pArg1->p10[2] << pArg1->n04 + 8;
            if (nArg2 > 24)
            {
                nLocal2 |= pArg1->p10[3] << pArg1->n04;
                if (nArg2 > 32 && pArg1->n04 != 0)
                    nLocal2 |= pArg1->p10[4] >> 8 - pArg1->n04;
            }
        }
    }
    return nLocal2 >> (nLocal1 >> 1) >> (nLocal1 + 1 >> 1);
}
