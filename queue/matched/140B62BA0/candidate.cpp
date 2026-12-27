// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B62BA0;
struct Object_140B62BA0_1;
struct Object_140B62BA0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B62BA0
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_0000000140491100(void*, int);   // 0x0000000140491100
bool DRLGOUTDOORS_TestOutdoorLevelPreset(unsigned char, void*, int, int, int, int, int);   // 0x0000000140B62580
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B629A0(unsigned char, DRLG_LEVEL*, int, int, int, int, bool);   // 0x0000000140B629A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B62BA0
int sub_0000000140B62BA0(unsigned char nArg1, DRLG_LEVEL* pArg2, Object_140B62BA0_1* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    Object_140B62BA0* pLocal1 = (*(Object_140B62BA0 **)&pArg2->p18);
    int nLocal2 = pArg2->tCoords.nBackCornerTileX;
    int nLocal3 = pArg2->tCoords.nBackCornerTileY;
    int nLocal4 = pLocal1->nB0 - 2;
    int nLocal5 = pLocal1->nB4 - 2;
    int nLocal6 = sub_0000000140491100((unsigned char*)&pArg2->tSeed, nLocal4);
    int nLocal7 = sub_0000000140491100((unsigned char*)&pArg2->tSeed, nLocal5);
    int nLocal8 = pArg3->n08 / 2 + pArg3->n00;
    int nLocal9 = pArg3->n0C / 2 + pArg3->n04;
    int nLocal10 = 0;
    int nLocal11 = -1;
    int nLocal12 = -1;
    for (int nLocal13 = 0; nLocal13 <= nLocal5; ++nLocal13)
    {
        for (int nLocal14 = 0; nLocal14 <= nLocal4; ++nLocal14)
        {
            int nLocal15 = (nLocal14 + nLocal6) % nLocal4 + 1;
            int nLocal16 = (nLocal13 + nLocal7) % nLocal5 + 1;
            if (DRLGOUTDOORS_TestOutdoorLevelPreset(nArg1, pArg2, nLocal15, nLocal16, nArg4, nArg6, nArg7))
            {
                int nLocal17 = sub_000000014041DF40(nLocal2 + nLocal15 * 8 + 4 - nLocal8);
                int nLocal18 = sub_000000014041DF40(nLocal3 + nLocal16 * 8 + 4 - nLocal9);
                int nLocal19 = nLocal17 > nLocal18 ? (nLocal18 + nLocal17 * 2) / 2 : (nLocal17 + nLocal18 * 2) / 2;
                if (nLocal10 < nLocal19)
                {
                    nLocal10 = nLocal19;
                    nLocal11 = nLocal15;
                    nLocal12 = nLocal16;
                }
            }
        }
    }
    if (nLocal11 != -1 && nLocal12 != -1)
    {
        sub_0000000140B629A0(nArg1, pArg2, nLocal11, nLocal12, nArg4, nArg5, false);
        return 1;
    }
#line 409 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT_TEXT(0 == 1, "FALSE");
    return 0;
}
