// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1442AFF20;
struct Object_1442AFF20
{
    char _unk0x00[0x2B8];
    int n2B8;                               // 0x2B8
    unsigned int n2BC;                      // 0x2BC
    void* ap2C0[1];                         // 0x2C0
    char _unk0x2C8[0x40];
    int an308[1];                           // 0x308
};

// 0x00000001442AFF20
int sub_00000001442AFF20(Object_1442AFF20* pArg1, void* pArg2, int nArg3, int* pArg4)
{
    *pArg4 = 0;
    if (pArg1->n2BC == 0)
    {
        memset(pArg1->ap2C0, 0, 72);
        memset(pArg1->an308, 0, 36);
    }
    if (pArg1->n2B8 != 0 && (pArg2 || nArg3 != 0))
    {
        pArg1->ap2C0[(unsigned long long)pArg1->n2BC] = pArg2;
        pArg1->an308[(unsigned long long)pArg1->n2BC] = nArg3;
        ++pArg1->n2BC;
        if (pArg1->n2BC > 9)
        {
            pArg1->n2BC = 0;
            *pArg4 = 8;
            return -1;
        }
        return 0;
    }
    if (pArg1->n2B8 == 0 && !pArg2 && nArg3 == 0)
        return 0;
    if (pArg1->n2B8 == 0)
    {
        pArg1->ap2C0[0] = pArg2;
        pArg1->an308[0] = nArg3;
        pArg1->n2BC = 1;
    }
    return 1;
}
