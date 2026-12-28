// Source/D2Client/Game/scroll.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 16 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Common/CmnAccess.h"
#include "D2R/GlobalInitParams.h"
#include "D2R/Records.h"
#include "D2Client/GamePrivate.h"


struct Object_140391BE0;
struct Object_1403F33F0;
struct Object_1403F33F0_1;
struct Object_1403F36C0;
struct Object_1403F3860;
struct Object_1403F3900;
struct Object_1403F3BA0;
struct Object_1403F3D10;
struct Object_1403F3D10_1;
struct Object_1403F3D10_2;
struct Object_1403F3D10_3;
struct Object_1403F3EC0;
struct Object_1403F3EC0_1;
struct Object_1403F4100;
struct Object_1403F43B0;
struct Object_1403F4490;
struct Object_1403F4490_1;
struct Object_1403F45C0;
struct Object_1403F46F0;
struct Object_1403F46F0_1;
struct Object_1403F46F0_2;
struct Object_1403F46F0_3;
struct Object_14090B810;
struct Object_14090B890;
struct Object_14090B9F0;
struct Object_14090D790;
struct Object_1409E8980;
struct Object_1409E8A10;
struct Object_141001F90;
struct Object_143EAE470;


struct Object_1403F33F0_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1403F33F0
{
    Object_1403F33F0_1 a00[1];
};
struct Object_1403F36C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x28];
    Object_1403F36C0* p30;                  // 0x30
};
struct Object_1403F3860
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1403F3900
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
};
struct Object_1403F3BA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_1403F3D10
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1403F3D10_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    int n28;                                // 0x28
};
struct Object_1403F3D10_2
{
    char _unk0x00[0x3];
};
struct Object_1403F3D10_3
{
    char _unk0x00[0x3];
};
struct Object_1403F3EC0
{
    char _unk0x00[0x20];
};
struct Object_1403F3EC0_1
{
    char _unk0x00[0x48];
};
struct Object_1403F4100
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
};
struct Object_1403F43B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
};
struct Object_1403F4490
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1403F4490_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1403F45C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_1403F46F0
{
    void* _unk0x00[2];
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* _unk0x18[1];
};
struct Object_1403F46F0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    Object_1403F46F0_2* p10;            // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0x1C];
};
struct Object_1403F46F0_2
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_1403F46F0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x20];
    void* p30;                          // 0x30
};

extern int g_0000000149D35D80;   // 0x0000000149D35D80
extern int g_0000000149D35D84;   // 0x0000000149D35D84
extern int g_000000014994EFF0;   // 0x000000014994EFF0
extern Object_1403F3D10_2 g_0000000145BDEE14[];   // 0x0000000145BDEE14
extern Object_1403F3D10_3 g_0000000145BDEE20[];   // 0x0000000145BDEE20



static void sub_00000001403F3900(UNIT* pArg1);
static void sub_00000001403F3D10(Object_1403F3D10* pArg1, Object_1403F3D10_1* pArg2);
static void sub_00000001403F3EC0(Object_14090B890* pArg1);
static void sub_00000001403F45C0(void* pArg1, int nArg2);
static void sub_00000001403F46F0(void* pArg1, int nArg2);


// 0x00000001403F3350
void sub_00000001403F3350()
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2 = UnitGetGameX((UNIT*)pLocal1);
    int nLocal3 = UnitGetGameY((UNIT*)pLocal1);
    void* pLocal4 = UnitGetRoom((UNIT*)pLocal1);
    int nLocal5 = sub_000000014090D6E0((ROOM*)pLocal4, nLocal2, nLocal3);
    sub_00000001416D4C10(10, 55, (void*)"Logical Room->%d", nLocal5);
    sub_00000001403F45C0(pLocal4, nLocal5);
    sub_00000001403F46F0(pLocal4, nLocal5);
}

// 0x00000001403F33F0
void sub_00000001403F33F0(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = UnitGetPath((UNIT*)pArg1);
    Object_1403F33F0* pLocal3;
    int nLocal2 = PATH_GetPathPoints((Object_1409E8A10*)pLocal1, (void**)(&pLocal3));
    int nLocal4 = PATH_GetCurrentPointIndex((Object_1409E8980*)pLocal1);
    int nLocal5 = UNITS_GetClientCoordX((UNIT const*)pArg1);
    int nLocal6 = UNITS_GetClientCoordY((UNIT const*)pArg1);
    nLocal5 -= g_0000000149D35D80;
    nLocal6 -= g_0000000149D35D84;
    int nLocal7 = nLocal4;
    for (; nLocal7 < nLocal2; ++nLocal7)
    {
        int nLocal8 = (pLocal3->a00[nLocal7].n00 << 16 & -65536) + 0x8000 >> 11;
        int nLocal9 = (pLocal3->a00[nLocal7].n02 << 16 & -65536) + 0x8000 >> 11;
        sub_00000001409D15D0(&nLocal8, &nLocal9);
        nLocal8 -= g_0000000149D35D80;
        nLocal9 -= g_0000000149D35D84;
        sub_0000000141002FA0(nLocal5, nLocal6, nLocal8, nLocal9, nArg2, 255);
        nLocal5 = nLocal8;
        nLocal6 = nLocal9;
    }
}

// 0x00000001403F3550
void sub_00000001403F3550(ROOM* pArg1)
{
    if (!pArg1)
        pArg1 = (ROOM*)UnitGetCenterRoom();
    if (!pArg1)
        return;
    ROOM** pLocal1;
    unsigned int nLocal2;
    RoomGetClientRooms(pArg1, &pLocal1, (int*)(&nLocal2));
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        pArg1 = pLocal1[(unsigned long long)nLocal3];
        UNIT* pLocal4 = (UNIT*)sub_000000014090E170(pArg1);
        while (pLocal4)
        {
            switch (UnitGetType(pLocal4))
            {
            case 0:
            case 1:
                if (pLocal4)
                {
                    unsigned int nLocal5 = UnitGetMode((UNIT const*)pLocal4);
                    if (nLocal5 == 0 || nLocal5 == 12)
                        break;
                    int nLocal6 = UnitGetType(pLocal4);
                    int nLocal7 = UnitGetIdEx(pLocal4, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\scroll.cpp"), 224);
                    void* pLocal8 = UnitGetFromId(nLocal7, nLocal6);
                    if (pLocal8)
                        sub_00000001403F33F0(pLocal8, 128);
                    sub_00000001403F33F0(pLocal4, 255);
                }
                break;
            case 3:
                sub_00000001403F33F0(pLocal4, 172);
            }
            pLocal4 = sub_00000001409F4150(pLocal4);
        }
    }
}

// 0x00000001403F36C0
void sub_00000001403F36C0(ROOM* pArg1)
{
    void* pLocal1;
    unsigned int nLocal2;
    RoomGetClientRooms(pArg1, (ROOM***)(&pLocal1), (int*)(&nLocal2));
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        UNIT* pLocal4 = (UNIT*)sub_000000014090E170(pArg1);
        while (pLocal4)
        {
            int nLocal5 = UNITS_GetClientCoordX((UNIT const*)pLocal4) - g_0000000149D35D80;
            int nLocal6 = UNITS_GetClientCoordY((UNIT const*)pLocal4) - g_0000000149D35D84;
            sub_0000000141002B60(nLocal5, nLocal6, nLocal5 + 4, nLocal6 + 4, 255, 5, 1);
            if (UnitGetType(pLocal4) == 5)
            {
                Object_1403F36C0* pLocal7 = (Object_1403F36C0*)sub_00000001409F40C0(pLocal4);
                while (pLocal7)
                {
                    int nLocal8 = pLocal7->n04 - g_0000000149D35D84;
                    int nLocal9 = pLocal7->n00 - g_0000000149D35D80;
                    int nLocal10 = UNITS_GetClientCoordY((UNIT const*)pLocal4) - g_0000000149D35D84;
                    int nLocal11 = UNITS_GetClientCoordX((UNIT const*)pLocal4) - g_0000000149D35D80;
                    sub_0000000141002FA0(nLocal11, nLocal10, nLocal9, nLocal8, 255, 255);
                    pLocal7 = pLocal7->p30;
                }
            }
            pLocal4 = sub_00000001409F4150(pLocal4);
        }
    }
}

// 0x00000001403F3860
void sub_00000001403F3860(int nArg1, int nArg2, unsigned char nArg3)
{
    Object_1403F3860 tLocal1;
    tLocal1.n00 = nArg1 - g_0000000149D35D80 - 16;
    tLocal1.n08 = nArg1 - g_0000000149D35D80 + 16;
    tLocal1.n04 = nArg2 - g_0000000149D35D84;
    tLocal1.n0C = nArg2 - g_0000000149D35D84 + 16;
    sub_0000000141001F30(&tLocal1, nArg3);
}

// 0x00000001403F3900
static void sub_00000001403F3900(UNIT* pArg1)
{
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    Object_1403F3900* pLocal2 = (Object_1403F3900*)sub_000000014090B2D0(pLocal1, pArg1);
    if (!pLocal2)
        return;
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptExitDef", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\scroll.cpp", 299), 0));
    int nLocal3 = UnitGetGameX(pArg1);
    int nLocal4 = UnitGetGameY(pArg1);
    sub_00000001409D1500(&nLocal3, &nLocal4);
    int nLocal5 = nLocal3 + pLocal2->n30 - g_0000000149D35D80;
    int nLocal6 = nLocal4 + pLocal2->n34 - g_0000000149D35D84;
    int nLocal7 = nLocal5 + pLocal2->n38;
    int nLocal8 = nLocal6 + pLocal2->n3C;
    sub_0000000141002FA0(nLocal5, nLocal6, nLocal5, nLocal8, 255, 255);
    sub_0000000141002FA0(nLocal5, nLocal6, nLocal7, nLocal6, 255, 255);
    sub_0000000141002FA0(nLocal5, nLocal8, nLocal7, nLocal8, 255, 255);
    sub_0000000141002FA0(nLocal7, nLocal6, nLocal7, nLocal8, 255, 255);
    ++nLocal3;
    sub_00000001403F3860(nLocal3, nLocal4, 255);
    nLocal3 = UnitGetGameX(pArg1);
    nLocal4 = UnitGetGameY(pArg1);
    nLocal3 += pLocal2->n40;
    nLocal4 += pLocal2->n44;
    sub_00000001409D1500(&nLocal3, &nLocal4);
    ++nLocal3;
    sub_00000001403F3860(nLocal3, nLocal4, 45);
}

// 0x00000001403F3B00
void sub_00000001403F3B00()
{
    ROOM* pLocal1 = (ROOM*)UnitGetCenterRoom();
    if (!pLocal1)
        return;
    void* pLocal2;
    unsigned int nLocal3;
    RoomGetClientRooms(pLocal1, (ROOM***)(&pLocal2), (int*)(&nLocal3));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal1);
        while (pLocal5)
        {
            if (UnitGetType(pLocal5) == 5)
                sub_00000001403F3900(pLocal5);
            pLocal5 = sub_00000001409F4150(pLocal5);
        }
    }
}

// 0x00000001403F3BA0
void sub_00000001403F3BA0(ROOM* pArg1)
{
    sub_00000001403F3550(pArg1);
    if (!pArg1)
        pArg1 = (ROOM*)UnitGetCenterRoom();
    if (!pArg1)
        return;
    ROOM** pLocal1;
    unsigned int nLocal2;
    RoomGetClientRooms(pArg1, &pLocal1, (int*)(&nLocal2));
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        Object_1403F3BA0 tLocal4;
        DUNGEON_GetRoomCoordinates(pLocal1[(unsigned long long)nLocal3], &tLocal4);
        for (int nLocal5 = tLocal4.n04; nLocal5 < tLocal4.n04 + tLocal4.n0C; ++nLocal5)
        {
            for (int nLocal6 = tLocal4.n00; nLocal6 < tLocal4.n00 + tLocal4.n08; ++nLocal6)
            {
                if (COLLISION_CheckMask(pLocal1[(unsigned long long)nLocal3], nLocal6, nLocal5, g_000000014994EFF0))
                {
                    int nLocal7 = nLocal6;
                    int nLocal8 = nLocal5;
                    sub_00000001409D1500(&nLocal7, &nLocal8);
                    sub_00000001403F3860(nLocal7, nLocal8, 72);
                }
            }
        }
    }
}

// 0x00000001403F3D10
static void sub_00000001403F3D10(Object_1403F3D10* pArg1, Object_1403F3D10_1* pArg2)
{
    int nLocal1 = (pArg1->n10 + pArg2->n08) * 5 + 3;
    int nLocal2 = (pArg1->n14 + pArg2->n0C) * 5 + 3;
    int nLocal3 = nLocal1;
    int nLocal4 = nLocal2;
    sub_00000001409D1500(&nLocal3, &nLocal4);
    nLocal3 -= g_0000000149D35D80 + 7;
    nLocal4 -= g_0000000149D35D84;
    int nLocal5 = sub_0000000143EAE420(pArg2->p20);
    int nLocal6 = sub_0000000143EAE560(pArg2->p20);
    int nLocal7 = (unsigned int)(pArg2->n18 & 0x1C000) >> 14;
    bool bLocal8 = !(pArg2->n18 & 1);
    nLocal4 += nLocal7 * 12;
    switch (pArg2->n28)
    {
    case 0:
        nLocal4 -= 12;
        sub_00000001416D4C10(nLocal3, nLocal4, (void*)"%2s %d,%d", &g_0000000145BDEE14[(unsigned long long)bLocal8], nLocal5, nLocal6);
        break;
    case 13:
        break;
    default:
        sub_00000001416D4C10(nLocal3, nLocal4, (void*)"%2s %d,%d", &g_0000000145BDEE20[pArg2->n28], nLocal5, nLocal6);
    }
}

// 0x00000001403F3EC0
static void sub_00000001403F3EC0(Object_14090B890* pArg1)
{
    Object_1403F3EC0 tLocal1;
    DUNGEON_GetRoomCoordinates(pArg1, &tLocal1);
    unsigned int nLocal2;
    Object_1403F3EC0_1* pLocal3 = (Object_1403F3EC0_1*)DUNGEON_GetWallTilesFromRoom(pArg1, &nLocal2);
    (void)(pLocal3 || nLocal2 == 0 || (_wassert((wchar_t const*)L"ptTiles || !nTiles", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\scroll.cpp", 463), 0));
    unsigned int nLocal4 = 0;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        sub_00000001403F3D10((Object_1403F3D10*)(&tLocal1), (Object_1403F3D10_1*)(&pLocal3[(unsigned long long)nLocal4]));
    }
    pLocal3 = (Object_1403F3EC0_1*)DungeonGetRoomFloorTiles(pArg1, (int*)(&nLocal2));
    (void)(pLocal3 || nLocal2 == 0 || (_wassert((wchar_t const*)L"ptTiles || !nTiles", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\scroll.cpp", 472), 0));
    if (nLocal2 > 0 && !pLocal3)
        return;
    nLocal4 = 0;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        sub_00000001403F3D10((Object_1403F3D10*)(&tLocal1), (Object_1403F3D10_1*)(&pLocal3[(unsigned long long)nLocal4]));
    }
    pLocal3 = (Object_1403F3EC0_1*)sub_000000014090B940(pArg1, &nLocal2);
    (void)(pLocal3 || nLocal2 == 0 || (_wassert((wchar_t const*)L"ptTiles || !nTiles", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\scroll.cpp", 484), 0));
    nLocal4 = 0;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        sub_00000001403F3D10((Object_1403F3D10*)(&tLocal1), (Object_1403F3D10_1*)(&pLocal3[(unsigned long long)nLocal4]));
    }
}

// 0x00000001403F4090
void sub_00000001403F4090()
{
    ROOM* pLocal1 = (ROOM*)UnitGetCenterRoom();
    if (!pLocal1)
        return;
    void** pLocal2;
    int nLocal3;
    RoomGetClientRooms(pLocal1, (ROOM***)(&pLocal2), &nLocal3);
    for (int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        sub_00000001403F3EC0((Object_14090B890*)(pLocal2[nLocal4]));
    }
}

// 0x00000001403F4100
void sub_00000001403F4100()
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = UnitGetRoom((UNIT*)pLocal1);
    Object_1403F4100 tLocal3;
    DUNGEON_GetRoomCoordinates((Object_14090B9F0*)pLocal2, &tLocal3);
    int nLocal4 = tLocal3.n00;
    int nLocal5 = tLocal3.n04;
    int nLocal6 = tLocal3.n00 + tLocal3.n08;
    int nLocal7 = tLocal3.n04;
    sub_00000001409D1500(&nLocal4, &nLocal5);
    sub_00000001409D1500(&nLocal6, &nLocal7);
    sub_0000000141002FA0(nLocal4 - g_0000000149D35D80, nLocal5 - g_0000000149D35D84, nLocal6 - g_0000000149D35D80, nLocal7 - g_0000000149D35D84, 255, 255);
    nLocal6 = tLocal3.n00;
    nLocal7 = tLocal3.n04 + tLocal3.n0C;
    sub_00000001409D1500(&nLocal6, &nLocal7);
    sub_0000000141002FA0(nLocal4 - g_0000000149D35D80, nLocal5 - g_0000000149D35D84, nLocal6 - g_0000000149D35D80, nLocal7 - g_0000000149D35D84, 255, 255);
    nLocal4 = tLocal3.n00 + tLocal3.n08;
    nLocal5 = tLocal3.n04 + tLocal3.n0C;
    sub_00000001409D1500(&nLocal4, &nLocal5);
    sub_0000000141002FA0(nLocal4 - g_0000000149D35D80, nLocal5 - g_0000000149D35D84, nLocal6 - g_0000000149D35D80, nLocal7 - g_0000000149D35D84, 255, 255);
    nLocal6 = tLocal3.n00 + tLocal3.n08;
    nLocal7 = tLocal3.n04;
    sub_00000001409D1500(&nLocal6, &nLocal7);
    sub_0000000141002FA0(nLocal4 - g_0000000149D35D80, nLocal5 - g_0000000149D35D84, nLocal6 - g_0000000149D35D80, nLocal7 - g_0000000149D35D84, 255, 255);
}

// 0x00000001403F43B0
void sub_00000001403F43B0()
{
    ROOM* pLocal1 = (ROOM*)UnitGetCenterRoom();
    if (!pLocal1)
        return;
    Object_1403F43B0 tLocal2;
    DUNGEON_GetRoomCoordinates(pLocal1, &tLocal2);
    unsigned char nLocal3 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion;
    int nLocal4 = RoomGetLevelID(pLocal1);
    bool bLocal5 = ((bool(*)(unsigned char, int))DrlgGetActNum)(nLocal3, nLocal4);
    void* pLocal6 = sub_0000000140BC4F70(bLocal5, tLocal2.n00, tLocal2.n04);
    sub_00000001403F3BA0((ROOM*)pLocal6);
}

// 0x00000001403F4490
void sub_00000001403F4490()
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2 = 25;
    Object_1403F4490 tLocal3;
    sub_0000000140391BE0((UNIT*)pLocal1, (D2ScreenPosStrc*)((Object_140391BE0*)(&tLocal3)));
    int nLocal4 = -25;
    for (; nLocal4 <= 25; ++nLocal4)
    {
        int nLocal5 = -25;
        for (; nLocal5 <= 25; ++nLocal5)
        {
            int nLocal6 = (int)tLocal3.f00 + nLocal4;
            int nLocal7 = (int)tLocal3.f04 + nLocal5;
            sub_00000001409D1500(&nLocal6, &nLocal7);
            nLocal6 = nLocal6 - sub_00000001403F3050();
            nLocal7 = nLocal7 - sub_00000001403F3070();
            Object_1403F4490_1 tLocal8;
            tLocal8.n00 = nLocal6 - 16;
            tLocal8.n08 = nLocal6 + 16;
            tLocal8.n04 = nLocal7 - 8;
            tLocal8.n0C = nLocal7 + 8;
            sub_0000000141001F90((Object_141001F90*)(&tLocal8), 255, 255, 255, 30);
        }
    }
}

// 0x00000001403F45C0
static void sub_00000001403F45C0(void* pArg1, int nArg2)
{
    Object_1403F45C0 tLocal1;
    DUNGEON_GetRoomCoordinates(pArg1, &tLocal1);
    for (int nLocal2 = tLocal1.n04 + 2; nLocal2 < tLocal1.n04 + tLocal1.n0C + 5; nLocal2 += 5)
    {
        for (int nLocal3 = tLocal1.n00 + 3; nLocal3 < tLocal1.n00 + tLocal1.n08 + 5; nLocal3 += 5)
        {
            int nLocal4 = sub_000000014090D6E0((ROOM*)pArg1, nLocal3, nLocal2);
            int nLocal5 = nLocal3;
            int nLocal6 = nLocal2;
            sub_00000001409D1500(&nLocal5, &nLocal6);
            sub_00000001403F3860(nLocal5, nLocal6, 70);
            nLocal5 -= g_0000000149D35D80 + 7;
            nLocal6 -= g_0000000149D35D84;
            sub_00000001416D4C10(nLocal5, nLocal6, (void*)"%d", nLocal4);
        }
    }
}

// 0x00000001403F46F0
static void sub_00000001403F46F0(void* pArg1, int nArg2)
{
    int nLocal2;
    void* pLocal1 = DUNGEON_GetWallTilesFromRoom((Object_14090B810*)pArg1, &nLocal2);
    pLocal1 || !nLocal2 || (_wassert(L"ptWallTiles || !nWallTiles", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\scroll.cpp", 671), 0);
    Object_1403F46F0 tLocal3;
    DUNGEON_GetRoomCoordinates((Object_14090B9F0*)pArg1, &tLocal3);
    unsigned int nLocal4 = 0;
    for (; nLocal4 < (unsigned int)nLocal2; ++nLocal4)
    {
        if (!((Object_1403F46F0_1*)pLocal1)[nLocal4].p10)
        {
            continue;
        }
        int nLocal5 = (tLocal3.n10 + ((Object_1403F46F0_1*)pLocal1)[nLocal4].n08) * 5 + 3;
        int nLocal6 = (tLocal3.n14 + ((Object_1403F46F0_1*)pLocal1)[nLocal4].n0C) * 5 + 3;
        int nLocal7 = nLocal5;
        int nLocal8 = nLocal6;
        sub_00000001409D1500(&nLocal7, &nLocal8);
        if (((Object_1403F46F0_1*)pLocal1)[nLocal4].n28 == 15)
        {
            continue;
        }
        int nLocal9 = (unsigned int)(((Object_1403F46F0_1*)pLocal1)[nLocal4].n18 & 0x1C000) >> 14;
        if (nLocal9 != 1)
        {
            continue;
        }
        int nLocal10 = sub_0000000143EAE470((Object_143EAE470*)((Object_1403F46F0_1*)pLocal1)[nLocal4].p20);
        if (nLocal10 & 4)
        {
            sub_00000001403F3860(nLocal7 + 32, nLocal8, 120);
        }
        else
        {
            if (((Object_1403F46F0_1*)pLocal1)[nLocal4].n18 & 0x800)
            {
                sub_00000001403F3860(nLocal7 + 16, nLocal8 + 8, 120);
            }
            else
            {
                sub_00000001403F3860(nLocal7, nLocal8, 255);
            }
        }
        nLocal7 -= g_0000000149D35D80 + 7;
        nLocal8 -= g_0000000149D35D84;
        sub_00000001416D4C10(nLocal7, nLocal8, (void*)"%d", ((Object_1403F46F0_1*)pLocal1)[nLocal4].p10->n28);
    }
    if (pArg1 != UnitGetCenterRoom())
    {
        return;
    }
    Object_1403F46F0_3* pLocal11 = (Object_1403F46F0_3*)sub_000000014090D790((Object_14090D790*)pArg1);
    while (pLocal11)
    {
        int aLocal12[4];
        aLocal12[1] = pLocal11->n00;
        aLocal12[0] = aLocal12[1];
        aLocal12[3] = pLocal11->n08;
        aLocal12[2] = aLocal12[3];
        int aLocal13[4];
        aLocal13[2] = pLocal11->n04;
        aLocal13[0] = aLocal13[2];
        aLocal13[3] = pLocal11->n0C;
        aLocal13[1] = aLocal13[3];
        int nLocal14 = 0;
        for (; nLocal14 < 4; ++nLocal14)
        {
            sub_00000001409D14A0((Object_1409D14A0*)(&aLocal12[nLocal14]), (Object_1409D14A0_1*)(&aLocal13[nLocal14]));
            aLocal12[nLocal14] -= g_0000000149D35D80;
            aLocal13[nLocal14] -= g_0000000149D35D84;
        }
        if (pArg1 == UnitGetCenterRoom())
        {
            sub_0000000141002FA0(aLocal12[0], aLocal13[0], aLocal12[0], aLocal13[0] + 16, 120, 255);
            sub_0000000141002FA0(aLocal12[1], aLocal13[1], aLocal12[1] + 16, aLocal13[1], 120, 255);
            sub_0000000141002FA0(aLocal12[2], aLocal13[2], aLocal12[2] - 16, aLocal13[2], 120, 255);
            sub_0000000141002FA0(aLocal12[3], aLocal13[3], aLocal12[3], aLocal13[3] - 16, 120, 255);
        }
        sub_0000000141002FA0(aLocal12[0], aLocal13[0], aLocal12[1], aLocal13[1], 120, 255);
        sub_0000000141002FA0(aLocal12[0], aLocal13[0], aLocal12[2], aLocal13[2], 120, 255);
        sub_0000000141002FA0(aLocal12[1], aLocal13[1], aLocal12[3], aLocal13[3], 120, 255);
        sub_0000000141002FA0(aLocal12[2], aLocal13[2], aLocal12[3], aLocal13[3], 120, 255);
        pLocal11 = (Object_1403F46F0_3*)pLocal11->p30;
    }
}

