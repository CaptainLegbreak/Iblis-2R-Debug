// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B879F0;
struct Object_140B879F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

extern Object_140B879F0 g_0000000145CFFF00[];   // 0x0000000145CFFF00
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B629A0(unsigned char, DRLG_LEVEL*, int, int, int, int, bool);   // 0x0000000140B629A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B879F0
void sub_0000000140B879F0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutDesr.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->tCoords.nSizeTileX == 80, "ptDrlgLevel->tCoords.nSizeTileX == 80");
#line 97 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutDesr.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->tCoords.nSizeTileY == 80, "ptDrlgLevel->tCoords.nSizeTileY == 80");
    int nLocal1 = sub_0000000140491090(&pArg2->tSeed, 8) * 5;
    for (int nLocal2 = 0; nLocal2 < 5; ++nLocal2)
    {
        Object_140B879F0* pLocal3 = &g_0000000145CFFF00[nLocal2 + nLocal1];
        sub_0000000140B629A0(nArg1, pArg2, pLocal3->n08, pLocal3->n0C, pLocal3->n00, pLocal3->n04, false);
    }
}
