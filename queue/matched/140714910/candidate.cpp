// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2SeedStrc;
struct Object_140714910;
struct Object_140714910_1;
struct Object_140714910_2;
struct Object_140715020;
struct Object_140715020_2;
struct Object_14090B890;
struct ROOM;
struct UNIT;
struct Object_140714910_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
};
struct Object_140714910_1
{
    char _unk0x00[0x17C];
    int n17C;                               // 0x17C
};
struct Object_140714910
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_140715020_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned int n14;                       // 0x14
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    D2SeedStrc* p20;                        // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    Object_140714910* p30;                  // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};
struct Object_140715020
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0x2C];
};

int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140369110();   // 0x0000000140369110
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* UnitGetCenterRoom();   // 0x000000014039E720
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void* sub_0000000140490C70(void*, void*);   // 0x0000000140490C70
void sub_0000000140490D60(void*);   // 0x0000000140490D60
int sub_0000000140491DF0();   // 0x0000000140491DF0
float sub_0000000140492190();   // 0x0000000140492190
void sub_0000000140715020(Object_140715020_2*, Object_140715020*, int, int, int, int, int);   // 0x0000000140715020
void sub_0000000140715440(void*, int, int, int, int);   // 0x0000000140715440
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140715EA0(int);   // 0x0000000140715EA0
void* DungeonGetRoomFloorTiles(Object_14090B890*, int*);   // 0x000000014090B890
void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
// iblis: differs the types here are placeholders, and the code is the same
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the types here are placeholders, and the code is the same
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
int sub_00000001416CCAB0();   // 0x00000001416CCAB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140714910
void sub_0000000140714910(Object_140715020_2* pArg1, Object_140714910* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140490C70(&nLocal1, (void*)"FLOOR_DRAW::DrawAll");
    pArg1->n00 = sub_00000001416CCAB0();
    pArg1->n04 = sub_00000001416CC9D0();
    unsigned int nLocal2 = sub_0000000140369110();
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = (int)(1e+03f * sub_0000000140492190());
    pArg1->n28 = sub_00000001403F2ED0();
    pArg1->p30 = pArg2;
    pArg1->n38 = sub_0000000140715EA0(pArg1->n28);
    pArg1->n3C = 0x7FFFFFFF;
    pArg1->n40 = 0x80000000;
    pArg1->n44 = 0x7FFFFFFF;
    pArg1->n48 = 0x80000000;
    pArg1->n4C = 80 - pArg1->p30->n24;
    pArg1->n50 = -80 - pArg1->p30->n28;
    if (nLocal2 > pArg1->n14 + 120)
    {
        pArg1->n14 = nLocal2;
        if (pArg1->n10 != 0)
            pArg1->n08 = 1;
    }
    if (sub_0000000140491DF0() && nLocal2 > pArg1->n18 + 1000)
    {
        pArg1->n18 = nLocal2;
        pArg1->n0C = 1;
    }
    UNIT* pLocal3 = UnitGetControl(sub_0000000140367E00());
    if (!pLocal3)
    {
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dFloor.cpp", 293), 0));
        sub_0000000140490D60(&nLocal1);
        return;
    }
    else
        pArg1->p20 = UNITS_GetSeed(pLocal3);
    ROOM* pLocal4 = (ROOM*)UnitGetCenterRoom();
    if (!pLocal4)
    {
        sub_0000000140490D60(&nLocal1);
        return;
    }
    Object_14090B890** pLocal5;
    int nLocal6;
    DUNGEON_GetAdjacentRoomsListFromRoom(pLocal4, (ROOM***)(&pLocal5), &nLocal6);
    int nLocal7 = RoomGetLevelID(pLocal4);
    unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pLocal3);
    Object_140714910_1* pLocal9 = (Object_140714910_1*)DATATBLS_GetLevelsTxtRecord(nLocal8, nLocal7);
    (void)(pLocal9 || (_wassert((wchar_t const*)L"ptLvlData", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dFloor.cpp", 313), 0));
    int nLocal10 = pLocal9->n17C == 0 ? 1 : 0;
    for (int nLocal11 = 0; nLocal11 < nLocal6; ++nLocal11)
    {
        Object_140714910_2 tLocal12;
        sub_000000014090B9F0(pLocal5[nLocal11], &tLocal12);
        for (unsigned int nLocal13 = 1; nLocal13 < 3; ++nLocal13)
        {
            int nLocal14 = nLocal10 == 0 && nLocal13 == 1 ? 1 : 0;
            int nLocal15;
            for (Object_140715020* pLocal16 = (Object_140715020*)DungeonGetRoomFloorTiles(pLocal5[nLocal11], &nLocal15); nLocal15 != 0; --nLocal15, ++pLocal16)
            {
                if ((unsigned int)(pLocal16->n18 & 0x1C000) >> 14 != nLocal13)
                    continue;
                int nLocal17 = pLocal16->n00 + pArg1->n4C;
                int nLocal18 = pLocal16->n04 + pArg1->n50;
                int nLocal19 = tLocal12.n00 + pLocal16->n08 * 5;
                int nLocal20 = tLocal12.n04 + pLocal16->n0C * 5;
                sub_0000000140715020(pArg1, pLocal16, nLocal14, nLocal17, nLocal18, nLocal19, nLocal20);
            }
        }
    }
    if (pArg1->n38 != 0)
    {
        int nLocal21 = pArg1->n04 != 0 ? 33 : 30;
        int nLocal22 = pArg1->n04 != 0 ? 23 : 25;
        UNIT* pLocal23 = UnitGetControl(sub_0000000140367E00());
        if (pLocal23)
        {
            int nLocal24 = UnitGetGameX(pLocal23);
            int nLocal25 = UnitGetGameY(pLocal23);
            if (nLocal24 - pArg1->n3C < nLocal21)
            {
                int nLocal26 = pArg1->n3C - 5;
                int nLocal27 = nLocal25;
                sub_0000000140715440(pArg1, nLocal26, nLocal27, 0, -5);
            }
            if (pArg1->n40 - nLocal24 < nLocal22)
            {
                int nLocal28 = pArg1->n40 + 5;
                int nLocal29 = nLocal25;
                sub_0000000140715440(pArg1, nLocal28, nLocal29, 0, 5);
            }
            if (nLocal25 - pArg1->n44 < nLocal21)
            {
                int nLocal30 = nLocal24;
                int nLocal31 = pArg1->n44 - 5;
                sub_0000000140715440(pArg1, nLocal30, nLocal31, -5, 0);
            }
            if (pArg1->n48 - nLocal25 < nLocal22)
            {
                int nLocal32 = nLocal24;
                int nLocal33 = pArg1->n48 + 5;
                sub_0000000140715440(pArg1, nLocal32, nLocal33, 5, 0);
            }
        }
    }
    sub_0000000140490D60(&nLocal1);
}
