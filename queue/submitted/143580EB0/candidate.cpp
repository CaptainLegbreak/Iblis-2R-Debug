// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143580EB0;
struct Object_143580EB0_1;
struct Object_143580EB0_2;
struct Object_143580EB0_3;
struct Object_143580EB0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143580EB0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
};
struct Object_143580EB0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143580EB0
{
    char _unk0x00[0x10];
    Object_143580EB0_2* p10;                // 0x10
    unsigned int n18;                       // 0x18
};

int sub_000000014357D750(int);   // 0x000000014357D750

// 0x0000000143580EB0
unsigned char sub_0000000143580EB0(Object_143580EB0* pArg1, Object_143580EB0_1* pArg2, unsigned int* pArg3, int* pArg4, Object_143580EB0_3* pArg5)
{
    int nLocal1 = 0;
    unsigned int nLocal2 = sub_000000014357D750(pArg1->n18);
    unsigned int nLocal3 = pArg2->n00 + pArg2->n04;
    unsigned char nLocal4 = 0;
    for (unsigned int nLocal5 = 0; nLocal5 < pArg1->n18; ++nLocal5)
    {
        if (nLocal2 > nLocal3)
            break;
        Object_143580EB0_2* pLocal6 = &pArg1->p10[(unsigned long long)nLocal5];
        if (!nLocal4 && nLocal2 == pArg2->n00)
        {
            nLocal4 = 1;
            *pArg3 = nLocal5;
            pArg5->n00 = nLocal1;
        }
        if (nLocal4 && nLocal2 + pLocal6->n04 == nLocal3)
        {
            *pArg4 = nLocal5 + 1;
            int nLocal7 = nLocal1 + pLocal6->n00;
            pArg5->n04 = nLocal7 - pArg5->n00;
            return 0;
        }
        nLocal1 += pLocal6->n00;
        nLocal2 += pLocal6->n04;
    }
    return 3;
}
