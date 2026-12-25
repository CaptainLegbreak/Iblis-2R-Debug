// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C22F00;
struct Object_140C22F00_1;
struct Object_140C22F00_2;
struct Object_140C22F00_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x4];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x17B];
    Object_140C22F00_2* p198;               // 0x198
};
struct Object_140C22F00_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0xFC];
    Object_140C22F00_2* p108;               // 0x108
};
struct Object_140C22F00
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};

// 0x0000000140C22F00
int sub_0000000140C22F00(Object_140C22F00_1* pArg1, Object_140C22F00* pArg2)
{
    if (!pArg2 || !pArg1)
        return 0;
    Object_140C22F00_1* ptSrcUnit = pArg1;
#line 3165 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(ptSrcUnit);
    Object_140C22F00* ptDestUnit = pArg2;
#line 3167 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(ptDestUnit);
    Object_140C22F00_2* ptSrcList = ptSrcUnit->p108;
    if (!ptSrcList)
        return 0;
#line 3173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(ptSrcList);
    while (ptSrcList)
    {
        if (ptSrcList->n08 == ptSrcUnit->n00 && ptSrcList->n0C == ptSrcUnit->n08 && ptSrcList->n10 == ptDestUnit->n00 && ptSrcList->n14 == ptDestUnit->n08)
            return ptSrcList->n1C;
        ptSrcList = ptSrcList->p198;
    }
    return 0;
}
