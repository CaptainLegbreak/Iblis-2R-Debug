// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B70E20;
struct Object_140B722C0_1;
struct Object_140B722C0_2;
struct Object_140B722C0_3;
struct Object_140B722C0_3
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    int n28;                                // 0x28
};
struct Object_140B722C0_2
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
};
struct Object_140B722C0_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x18];
};
struct Object_140B70E20
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    Object_140B722C0_3* p30;                // 0x30
};

extern int g_0000000145CFDEC0[];   // 0x0000000145CFDEC0
extern Object_140B722C0_1 g_0000000145CFDF20[];   // 0x0000000145CFDF20
void sub_0000000140A39C40(void*, void*, void*);   // 0x0000000140A39C40
// iblis: differs the types here are placeholders, and the code is the same
void* FindHTile(void*, int, void*);   // 0x0000000140B70660
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B70E20(unsigned char, void*, Object_140B70E20*, long long, int, int, int);   // 0x0000000140B70E20
void* sub_0000000140B71FC0(unsigned char, DRLG_ROOM*, int, void*, int, int);   // 0x0000000140B71FC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143EAE420(void*);   // 0x0000000143EAE420
int sub_0000000143EAE560(void*);   // 0x0000000143EAE560
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B722C0
void sub_0000000140B722C0(unsigned char nArg1, DRLG_ROOM* pArg2, DRLG_ROOM* pArg3, Object_140B70E20* ptTile, int nArg5, long long nArg6, int nArg7, int nArg8)
{
#line 1051 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT(ptTile);
#line 1052 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(ptTile->n28 != 4, "ptTile->eTileType != BASE_ULCORNER_LEFT");
#line 1053 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_HALT_ASSERT_TEXT(nArg5 != 4, "eTileType != BASE_ULCORNER_LEFT");
    int nLocal1 = g_0000000145CFDEC0[nArg5];
    if (ptTile->n18 & 1)
    {
        if (ptTile->n28 == 9 || ptTile->n28 == 8)
            sub_0000000140B70E20(nArg1, pArg2, ptTile, nArg6, ptTile->n28, nArg7, nArg8);
        return;
    }
    else if (nArg6 & 0x80)
        nLocal1 = -1;
    else if (nArg5 == 9 || nArg5 == 8)
    {
        if (!(nArg7 - pArg2->tCoords.nBackCornerTileX) || !(nArg8 - pArg2->tCoords.nBackCornerTileY))
            nLocal1 = -1;
    }
    else if ((ptTile->n28 == 9 || ptTile->n28 == 8) && (!(nArg7 - pArg3->tCoords.nBackCornerTileX) || !(nArg8 - pArg3->tCoords.nBackCornerTileY)))
        return;
    int nLocal2;
    if (nLocal1 >= 0 && ptTile->n28 <= 7)
        nLocal2 = (&g_0000000145CFDF20[nLocal1])->an00[ptTile->n28 - 1];
    else if (nLocal1 == -1)
        nLocal2 = nArg5;
    else
        return;
    if (ptTile->n28 != 3)
    {
        if (nLocal2 == 3)
        {
            ptTile->n18 |= 8;
            ptTile->n18 |= 0xC000;
            sub_0000000140A39C40(pArg3->hRoom, ptTile, nullptr);
            Object_140B722C0_2* pLocal3 = (Object_140B722C0_2*)sub_0000000140B71FC0(nArg1, pArg2, 3, (void*)nArg6, nArg7, nArg8);
#line 1141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
            D2_HALT_ASSERT_TEXT(pLocal3->n28 == 4, "ptTileNew->eTileType == BASE_ULCORNER_LEFT");
#line 1142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
            D2_HALT_ASSERT_TEXT(pLocal3->p30, "ptTileNew->ptNext");
        }
    }
    else if (nLocal2 != 3)
    {
#line 1147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_HALT_ASSERT_TEXT(ptTile->p30, "ptTile->ptNext");
#line 1148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_HALT_ASSERT_TEXT(ptTile->p30->n28 == 4, "ptTile->ptNext->eTileType == BASE_ULCORNER_LEFT");
        ptTile->p30->n18 |= 8;
        sub_0000000140A39C40(pArg3->hRoom, ptTile->p30, nullptr);
    }
    int nLocal4 = ptTile->n28 == 0 && sub_0000000143EAE420(ptTile->p20) == 30 && !sub_0000000143EAE560(ptTile->p20) ? 1 : 0;
    if (nLocal2 != ptTile->n28 || nLocal4 != 0)
    {
        void* pLocal5 = FindHTile(pArg3, nLocal2, (void*)nArg6);
        ptTile->n28 = nLocal2;
        if (pLocal5 != ptTile->p20 && pArg3->hRoom)
            sub_0000000140A39C40(pArg3->hRoom, ptTile, pLocal5);
        ptTile->p20 = pLocal5;
    }
    sub_0000000140B70E20(nArg1, pArg2, ptTile, nArg6, ptTile->n28, nArg7, nArg8);
}
