// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14357DCD0;
struct Object_14357DCD0_1;
struct Object_14357DCD0_2;
struct Object_14357DCD0_3;
struct Object_14357DCD0_4;
struct Object_14357DCD0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
};
struct Object_14357DCD0_3
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
};
struct Object_14357DCD0_2
{
    char _unk0x00[0x10];
    Object_14357DCD0_4* p10;                // 0x10
    unsigned int n18;                       // 0x18
};
struct Object_14357DCD0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14357DCD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[1];
};

int sub_000000014357D750(int);   // 0x000000014357D750

// 0x000000014357DCD0
unsigned char sub_000000014357DCD0(Object_14357DCD0_2* pArg1, Object_14357DCD0_3* pArg2, Object_14357DCD0_1* pArg3, Object_14357DCD0* pArg4)
{
    Object_14357DCD0 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    if (!pArg4)
        pArg4 = &tLocal1;
    pArg3->n00 = 0;
    pArg3->n04 = 0;
    if (!pArg1)
        return 3;
    if (pArg2->n04 == 0)
        return 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    unsigned int nLocal4 = pArg2->n00 + pArg2->n04;
    unsigned char nLocal5 = 0;
    for (unsigned int nLocal6 = 0; nLocal6 < pArg1->n18; ++nLocal6)
    {
        Object_14357DCD0_4* pLocal7 = &pArg1->p10[(unsigned long long)nLocal6];
        if (!nLocal5 && nLocal2 + pLocal7->n00 > pArg2->n00)
        {
            pArg3->n00 = nLocal3;
            pArg4->n00 = nLocal2;
            nLocal5 = 1;
        }
        if (nLocal5 && nLocal2 + pLocal7->n00 >= nLocal4)
        {
            int nLocal8 = nLocal3 + pLocal7->n04;
            pArg3->n04 = nLocal8 - pArg3->n00;
            pArg4->n04 = nLocal2 + pLocal7->n00 - pArg4->n00;
            pArg3->n00 = sub_000000014357D750(pArg1->n18) + pArg3->n00;
            return 0;
        }
        nLocal2 += pLocal7->n00;
        nLocal3 += pLocal7->n04;
    }
    return 3;
}
