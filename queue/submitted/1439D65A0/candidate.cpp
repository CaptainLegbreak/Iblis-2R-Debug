// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D65A0;
struct Object_1439D65A0
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    unsigned int n08;                       // 0x08
};

extern int g_000000014B0E7EE0;   // 0x000000014B0E7EE0

// 0x00000001439D65A0
void sub_00000001439D65A0(Object_1439D65A0* pArg1, unsigned int* pArg2, void* pArg3)
{
    unsigned int nLocal1 = pArg1->n04 + 1;
    pArg1->n04 = nLocal1;
    if (nLocal1 > pArg1->n00)
    {
        pArg1->n00 = pArg1->n04;
        unsigned int nLocal2 = g_000000014B0E7EE0 - 2;
        pArg1->n08 = pArg1->n00 / (pArg3 == (void*)1 ? 4 : 16);
        unsigned int nLocal3 = pArg3 == (void*)1 ? 80 : 12;
        if (pArg1->n08 < nLocal3)
            pArg1->n08 = nLocal3;
        if (pArg1->n08 > nLocal2)
            pArg1->n08 = nLocal2;
        if (pArg1->n00 > *pArg2)
            *pArg2 = pArg1->n00;
    }
}
