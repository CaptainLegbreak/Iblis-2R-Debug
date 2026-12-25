// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1409179A0)(void*, void*, void*, int, int, int);
struct D2StatStrc;
struct D2StatsArrayStrc;
struct Object_1409179A0;
struct Object_1409179A0_1;
struct Object_1409179A0_1
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0x47];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x2];
    unsigned char n4F;                      // 0x4F
};
struct Object_1409179A0
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x80];
    void* pA0;                              // 0xA0
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xAC7];
    Fn_1409179A0 pB70;                      // 0xB70
    void* pB78;                             // 0xB78
};
struct D2StatStrc
{
    char _unk0x00[0x4];
    int nValue;                             // 0x04
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2StatStrc* STATLIST_FindStat(D2StatsArrayStrc*, int);   // 0x0000000140917230
void* sub_0000000140917280(void*, int);   // 0x0000000140917280
void* sub_0000000140917300(void*, void*);   // 0x0000000140917300

// 0x00000001409179A0
void sub_00000001409179A0(Object_1409179A0* pArg1, int nArg2, int nArg3, Object_1409179A0_1* pArg4, void* pArg5)
{
    D2StatStrc* pLocal1 = STATLIST_FindStat((D2StatsArrayStrc*)(&pArg1->nA8), nArg2);
    if (!pLocal1)
    {
        if (nArg3 == 0)
            return;
        pLocal1 = (D2StatStrc*)sub_0000000140917280(&pArg1->nA8, nArg2);
    }
    int nLocal2 = pLocal1->nValue;
    if (nArg3 == 0 && !pArg4->n4C)
        sub_0000000140917300(&pArg1->nA8, pLocal1);
    else
    {
        pLocal1->nValue = nArg3;
        if (pArg4->n4F)
            pArg1->n1C |= 0x20000000;
    }
    if (nLocal2 != nArg3 && pArg1->pB70 && pArg4->an04[1] & gdwBitMasks[2])
        pArg1->pB70(pArg1->pB78, pArg1->pA0, pArg5, nArg2, nLocal2, nArg3);
}
