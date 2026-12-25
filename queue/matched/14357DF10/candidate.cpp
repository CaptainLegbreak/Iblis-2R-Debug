// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14357DF10;
struct Object_14357DF10_1;
struct Object_14357DF10_2;
struct Object_14357DF10_3;
struct Object_14357DF10_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14357DF10_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
};
struct Object_14357DF10_1
{
    char _unk0x00[0x10];
    Object_14357DF10_2* p10;                // 0x10
    unsigned int n18;                       // 0x18
};
struct Object_14357DF10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_000000014357D750(int);   // 0x000000014357D750

// 0x000000014357DF10
unsigned char sub_000000014357DF10(Object_14357DF10_1* pArg1, Object_14357DF10* pArg2, unsigned int* pArg3, int* pArg4, Object_14357DF10_3* pArg5)
{
    int nLocal1 = pArg2->n00;
    int nLocal2 = nLocal1 + pArg2->n04;
    int nLocal3 = 0;
    int nLocal4 = sub_000000014357D750(pArg1->n18);
    unsigned char nLocal5 = 0;
    for (unsigned int nLocal6 = 0; nLocal6 < pArg1->n18; ++nLocal6)
    {
        Object_14357DF10_2* pLocal7 = &pArg1->p10[(unsigned long long)nLocal6];
        if (!nLocal5 && nLocal4 == nLocal1)
        {
            nLocal5 = 1;
            *pArg3 = nLocal6;
            pArg5->n00 = nLocal3;
        }
        if (nLocal5 && nLocal4 + pLocal7->n04 == nLocal2)
        {
            *pArg4 = nLocal6 + 1;
            pArg5->n04 = nLocal3 + pLocal7->n00 - pArg5->n00;
            return 0;
        }
        nLocal4 += pLocal7->n04;
        nLocal3 += pLocal7->n00;
    }
    return 3;
}
