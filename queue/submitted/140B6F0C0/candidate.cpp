// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B6F0C0_1;
struct Object_140B6F0C0_2;
struct Object_140B6F0C0_3;
struct Object_140B6F0C0_3
{
    char _unk0x00[0x6];
};
struct Object_140B6F0C0_2
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    char _unk0x20[0x18];
    Object_140B6F0C0_3* p38;                // 0x38
};
struct Object_140B6F0C0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B6F0C0
void sub_0000000140B6F0C0(DRLG_ROOM* ptRoom, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
#line 1419 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptRoom);
#line 1420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT((Object_140B6F0C0_1 *)ptRoom->ptDrlgTiles, "ptRoom->ptDrlgTiles");
    int nLocal1 = ptRoom->tCoords.nSizeTileX + (nArg4 != 0 ? 0 : 1);
    int nLocal2 = ptRoom->tCoords.nSizeTileY + (nArg5 != 0 ? 0 : 1);
    Object_140B6F0C0_2* pLocal3 = (Object_140B6F0C0_2*)(&((Object_140B6F0C0_1 *)ptRoom->ptDrlgTiles)->n20);
    for (int nLocal4 = 0; nLocal4 < nLocal2; ++nLocal4)
    {
        for (int nLocal5 = 0; nLocal5 < nLocal1; ++nLocal5)
        {
            void* pLocal6 = sub_0000000140B818B0(pArg3, nLocal5, nLocal4);
            int nLocal7 = (int)pLocal6;
            long long nLocal8;
            long long nLocal9;
            switch (nLocal7)
            {
            case 10:
            case 11:
                nLocal9 = (long long)sub_0000000140B818B0(pArg2, nLocal5, nLocal4);
                nLocal8 = nLocal9;
                if (nLocal8 & 0xFFFFFFFF80000000)
                    ++pLocal3->p38;
                else
                    ++pLocal3->n18;
                break;
            case 3:
                ++pLocal3->n18;
            }
        }
    }
}
