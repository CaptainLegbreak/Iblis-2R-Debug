// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2StatStrc;
struct D2StatsArrayStrc;
struct Object_140917820;
struct Object_140917820_1;
struct Object_140917820_2;
struct Object_140917820
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x80];
    void* pA0;                          // 0xA0
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0xAC7];
    void* pB70;                         // 0xB70
    void* pB78;                         // 0xB78
};
struct Object_140917820_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140917820_2
{
    char _unk0x00[0x4];
    unsigned char a04[72];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x2];
    unsigned char n4F;                  // 0x4F
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2StatStrc* STATLIST_FindStat(D2StatsArrayStrc*, int);   // 0x0000000140917230
void* sub_0000000140917280(void*, int);   // 0x0000000140917280
void* sub_0000000140917300(void*, void*);   // 0x0000000140917300

// 0x0000000140917820
int sub_0000000140917820(Object_140917820* pArg1, int nArg2, int nArg3, Object_140917820_2* pArg4, void* pArg5)
{
    Object_140917820_1* pLocal1 = (Object_140917820_1*)STATLIST_FindStat((D2StatsArrayStrc*)(&pArg1->nA8), nArg2);
    if (!pLocal1)
    {
        pLocal1 = (Object_140917820_1*)sub_0000000140917280(&pArg1->nA8, nArg2);
    }
    int nLocal2 = pLocal1->n04;
    int nLocal4 = pLocal1->n04 += nArg3;
    if (nLocal4 > 0 && pArg4->n4F)
    {
        pArg1->n1C |= 0x20000000;
    }
    if (!pLocal1->n04 && !pArg4->n4C)
    {
        sub_0000000140917300(&pArg1->nA8, pLocal1);
    }
    if (pArg1->pB70 && pArg4->a04[1] & ((int*)gdwBitMasks)[2])
    {
        ((void (*)(void*, void*, void*, int, int, int))pArg1->pB70)(pArg1->pB78, pArg1->pA0, pArg5, nArg2, nLocal2, nLocal4);
    }
    return nLocal4;
}
