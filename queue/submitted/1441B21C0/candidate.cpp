// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B21C0;
struct Object_1441B21C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    unsigned char* p10;                     // 0x10
    int n18;                                // 0x18
};

extern int g_0000000148A22360[];   // 0x0000000148A22360

// 0x00000001441B21C0
int sub_00000001441B21C0(Object_1441B21C0* pArg1, int nArg2)
{
    if (nArg2 < 0 || nArg2 > 32)
        return -1;
    int nLocal1 = g_0000000148A22360[nArg2];
    nArg2 += pArg1->n04;
    if (pArg1->n00 >= pArg1->n18 - 4)
    {
        if (pArg1->n00 > pArg1->n18 - (nArg2 + 7 >> 3))
            return -1;
        else if (nArg2 == 0)
            return 0;
    }
    int nLocal2 = pArg1->p10[0] >> pArg1->n04;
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
    return nLocal1 & nLocal2;
}
