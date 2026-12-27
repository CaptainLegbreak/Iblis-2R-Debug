// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatStrc;
struct D2StatsArrayStrc;
struct Object_140917CF0;
struct D2StatListExStrc;
struct UNIT;
struct D2StatListExStrc
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};
struct Object_140917CF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct D2StatStrc
{
    char _unk0x00[0x4];
    int nValue;                             // 0x04
};

D2StatStrc* STATLIST_FindStat(D2StatsArrayStrc*, int);   // 0x0000000140917230
void* sub_0000000140917280(void*, int);   // 0x0000000140917280
void* sub_0000000140917300(void*, void*);   // 0x0000000140917300
void* sub_0000000140917B10(void*, int);   // 0x0000000140917B10
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140917BB0(void*, int);   // 0x0000000140917BB0
void* sub_0000000140917C80(void*, void*);   // 0x0000000140917C80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140923AA0(void*);   // 0x0000000140923AA0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140917CF0
void* sub_0000000140917CF0(D2StatListExStrc* pArg1, int nArg2, int nArg3, UNIT* pArg4)
{
    int nLocal1 = pArg4 ? UnitGetIdEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp", 502) : -1;
    Object_140917CF0* pLocal2 = (Object_140917CF0*)sub_0000000140917B10(&pArg1->nD8, nLocal1);
    if (!pLocal2)
        pLocal2 = (Object_140917CF0*)sub_0000000140917BB0(&pArg1->nD8, nLocal1);
    D2StatStrc* pLocal3 = STATLIST_FindStat((D2StatsArrayStrc*)(&pLocal2->n08), nArg2);
    if (!pLocal3)
        pLocal3 = (D2StatStrc*)sub_0000000140917280(&pLocal2->n08, nArg2);
    pLocal3->nValue += nArg3;
    if (pLocal3->nValue == 0)
    {
        sub_0000000140917300(&pLocal2->n08, pLocal3);
        if (!sub_0000000140923AA0(&pLocal2->n08))
            return sub_0000000140917C80(&pArg1->nD8, pLocal2);
    }
}
