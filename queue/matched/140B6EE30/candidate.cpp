// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140A2B880;
struct Object_140B6EE30_1;
struct Object_140B6EE30_2;
struct Object_140B6EE30_3;
struct Object_140B6EE30_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140B6EE30_2
{
    char _unk0x00[0x18];
    unsigned long long n18;             // 0x18
    char _unk0x20[0x18];
    unsigned long long n38;             // 0x38
    char _unk0x40[0x18];
    unsigned long long n58;             // 0x58
};
struct Object_140B6EE30_3
{
    unsigned char n00;                  // 0x00
};

int sub_0000000140A2B880(Object_140A2B880*, int, int);   // 0x0000000140A2B880
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B6EE30
void sub_0000000140B6EE30(DRLG_ROOM* ptRoom, void* pArg2, int nArg3, int nArg4, int nArg5)
{
#line 1377 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptRoom);
#line 1378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT((Object_140B6EE30_1 *)ptRoom->ptDrlgTiles, "ptRoom->ptDrlgTiles");
    int nLocal1 = ptRoom->tCoords.nSizeTileX + (nArg4 ? 0 : 1);
    int nLocal2 = ptRoom->tCoords.nSizeTileY + (nArg5 ? 0 : 1);
    int nLocal3 = ptRoom->tCoords.nBackCornerTileX;
    int nLocal4 = ptRoom->tCoords.nBackCornerTileY;
    Object_140B6EE30_2* pLocal5 = (Object_140B6EE30_2*)(&((Object_140B6EE30_1 *)ptRoom->ptDrlgTiles)->n20);
    int nLocal6 = 0;
    for (; nLocal6 < nLocal2; ++nLocal6)
    {
        int nLocal7 = 0;
        for (; nLocal7 < nLocal1; ++nLocal7)
        {
            void* pLocal8 = sub_0000000140B818B0(pArg2, nLocal7, nLocal6);
            void* pLocal9 = pLocal8;
            if ((long long)pLocal9 & 1)
            {
                ++pLocal5->n18;
            }
            if ((long long)pLocal9 & 2)
            {
                ++pLocal5->n38;
            }
            else
            {
                if (nArg3)
                {
                    if (sub_0000000140A2B880((Object_140A2B880*)(&((Object_140B6EE30_3*)(&ptRoom->tCoords.nBackCornerTileX))->n00), nLocal7 + nLocal3, nLocal6 + nLocal4))
                    {
                        ++pLocal5->n38;
                    }
                }
            }
            if ((long long)pLocal9 & 0x8000000)
            {
                ++pLocal5->n58;
            }
        }
    }
}
