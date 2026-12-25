// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

extern int g_0000000145CCA2A0[];   // 0x0000000145CCA2A0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014041DF40(int);   // 0x000000014041DF40
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0

// 0x00000001409A2420
int sub_00000001409A2420(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_000000014041DF40(nArg2 - UnitGetGameX(pArg1));
    int nLocal2 = sub_000000014041DF40(nArg3 - UnitGetGameY(pArg1));
    int nFirstSizeX = GetCachedSizeX(pArg1);
    int nSecondSizeX = nArg4;
    if (nLocal1 < 8 && nLocal2 < 8 && nFirstSizeX < 4 && nSecondSizeX < 4)
    {
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp"
        D2_ASSERT(nFirstSizeX < 4);
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitUtil.cpp"
        D2_ASSERT(nSecondSizeX < 4);
        int nLocal3 = g_0000000145CCA2A0[nLocal1 + nLocal2 * 8];
        if (nLocal3 < 0)
            return 0;
        if (nFirstSizeX == 3 || nSecondSizeX == 3)
            --nLocal3;
        if (nLocal3 < 0)
            nLocal3 = 0;
        if (nFirstSizeX <= 1 || nSecondSizeX <= 1)
            ++nLocal3;
        return nLocal3;
    }
    int nLocal4 = nFirstSizeX / 2;
    nLocal1 -= sub_000000014041DF40(nLocal4 + nSecondSizeX / 2);
    int nLocal5 = nFirstSizeX / 2;
    nLocal2 -= sub_000000014041DF40(nLocal5 + nSecondSizeX / 2);
    if (nLocal1 < 0)
        nLocal1 = 0;
    if (nLocal2 < 0)
        nLocal2 = 0;
    return nLocal1 > nLocal2 ? nLocal2 + nLocal1 * 2 : nLocal1 + nLocal2 * 2;
}
