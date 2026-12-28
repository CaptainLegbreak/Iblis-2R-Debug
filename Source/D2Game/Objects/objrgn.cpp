// Source/D2Game/Objects/objrgn.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 21 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnRand.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "D2Game/ObjectsPrivate.h"


struct D2LevelsTxt;
struct D2MonsterRegionStrc;
struct D2ObjectControlStrc;
struct D2ObjectInitStrc;
struct D2ObjectParamStrc;
struct D2ObjectsTxt;
struct D2PoolStrc;
struct D2RegionMonsterStrc;
struct D2WaypointListStrc;
struct D2WaypointRoomStrc;
struct Game;
struct IAllocator;
struct Object_140A3EBC0;
struct Object_140B99210;
struct Object_140C78580;
struct Object_140D99310_1;
struct Object_140D99310_3;
struct Object_140D99310_4;
struct Object_140D99310_5;
struct Object_140D996D0;
struct Object_140D996D0_1;
struct Object_140D996D0_2;
struct Object_140D998C0;
struct Object_140D998C0_2;
struct Object_140D99A20_2;
struct Object_140D99CE0;
struct Object_140D99D50;
struct Object_140D99D80;
struct Object_140D99DE0;
struct Object_140D99E40;
struct Object_140D99E40_1;
struct Object_140D99EE0;
struct Object_140D99EE0_1;
struct Object_140D99F60;
struct Object_140D99F60_1;
struct Object_140D9A000;
struct Object_140D9A000_1;
struct Object_140D9A080;
struct Object_140D9A080_1;
struct Object_140D9A0E0;
struct Object_140D9A150;
struct Object_140D9A470;
struct Object_140D9A4B0;
struct Object_140D9ACC0;
struct Object_140D9ACC0_1;
struct Registry_1409A3300;
struct Unit;


struct D2LevelsTxt
{
    char _unk0x00[0xD];
    unsigned char nAct;                     // 0x0D
    char _unk0x0E[0xDF];
    unsigned char aED[8];                   // 0xED
    unsigned char aF5[1];                   // 0xF5
};
struct D2RegionMonsterStrc
{
    short nMonsterId;                       // 0x00
    char _unk0x02[0x32];
};
struct D2MonsterRegionStrc
{
    char _unk0x00[0x10];
    unsigned char nMonsters;                // 0x10
    char _unk0x11[0x3];
    D2RegionMonsterStrc atMonsters[1];      // 0x14
};
struct D2ObjectControlStrc
{
    char _unk0x00[0x1C];
    short nTrapMonsterId;                   // 0x1C
    char _unk0x1E[0x211A];
    Object_140D99A20_2* p2138;              // 0x2138
};
struct D2ObjectInitStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hObject;                          // 0x08
    ROOM* hRoom;                            // 0x10
    D2SeedStrc* pSeed;                      // 0x18
    D2ObjectsTxt* ptObjectsTxt;             // 0x20
    int nX;                                 // 0x28
    int nY;                                 // 0x2C
};
struct D2ObjectParamStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hObject;                          // 0x08
    UNIT* hPlayer;                          // 0x10
    D2SeedStrc* pSeed;                      // 0x18
    int nObjectId;                          // 0x20
};
struct D2ObjectsTxt
{
    char _unk0x00[0x85];
    unsigned char a85[11];                  // 0x85
    int nSizeX;                             // 0x90
    int nSizeY;                             // 0x94
    unsigned int dwFrameCnt[8];             // 0x98
    char _unk0xB8[0x10];
    unsigned char abHasCollision[8];        // 0xC8
    char _unk0xD0[0x2C];
    unsigned char nFC;                      // 0xFC
    char _unk0xFD[0x1];
    unsigned char abOperable[8];            // 0xFE
    char _unk0x106[0x1C];
    unsigned char n122;                     // 0x122
    unsigned char n123;                     // 0x123
    char _unk0x124[0x3];
    unsigned char nOperateFlags;            // 0x127
    char _unk0x128[0xC];
    int anParams[8];                        // 0x134
};
struct D2PoolStrc
{
    void Free(void* pMemory);   // 0x0000000140D9AB50
};
struct D2WaypointListStrc
{
    char _unk0x00[0x2138];
    D2WaypointRoomStrc* pFirst;             // 0x2138
};
struct D2WaypointRoomStrc
{
    ROOM* hRoom;                            // 0x00
    int nX;                                 // 0x08
    int nY;                                 // 0x0C
    D2WaypointRoomStrc* pNext;              // 0x10
};
struct Object_140A3EBC0
{
    char _unk0x00[0x10];
    unsigned int an10[1];                   // 0x10
    char _unk0x14[0x1C];
    int* ap30[1];                           // 0x30
    char _unk0x38[0x38];
    Object_140D99310_1* ap70[1];            // 0x70
    char _unk0x78[0x1FF8];
    unsigned char n2070;                    // 0x2070
    char _unk0x2071[0xC7];
    void* p2138;                            // 0x2138
};
struct Object_140D99310_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
    char _unk0x0C[0x10];
    short n1C;                              // 0x1C
};
struct Object_140D99310_3
{
    int an00[1];                            // 0x00
    char _unk0x04[0x1C];
};
struct Object_140D99310_4
{
    char _unk0x00[0x16];
    unsigned char n16;                      // 0x16
};
struct Object_140D99310_5
{
    char _unk0x00[0x16];
    unsigned char n16;                      // 0x16
};
struct Object_140D996D0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x20D1];
    Object_140D996D0_1* p21D8;              // 0x21D8
};
struct Object_140D996D0_1
{
    char _unk0x00[0x30];
    void* ap30[1];                          // 0x30
    char _unk0x38[0x38];
    void* ap70[1];                          // 0x70
    char _unk0x78[0x20C0];
    Object_140D996D0_2* p2138;              // 0x2138
};
struct Object_140D996D0_2
{
    char _unk0x00[0x10];
    Object_140D996D0_2* p10;                // 0x10
};
struct Object_140D998C0
{
    char _unk0x00[0x2070];
    unsigned short an2070[1];               // 0x2070
};
struct Object_140D998C0_2
{
    char _unk0x00[0x80];
};
struct Object_140D99A20_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Object_140D99A20_2* p10;                // 0x10
};
struct Object_140D99CE0
{
    char _unk0x00[0x70];
    void* ap70[1];                          // 0x70
};
struct Object_140D99D50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140D99D80
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    int n18;                            // 0x18
};
struct Object_140D99DE0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x8];
    int n14;                            // 0x14
};
struct Object_140D99E40_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140D99E40
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    Object_140D99E40_1 a20[1];
};
struct Object_140D99EE0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140D99EE0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    Object_140D99EE0_1 a20[1];
};
struct Object_140D99F60_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140D99F60
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0x28];
    Object_140D99F60_1 a40[1];
};
struct Object_140D9A000_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140D9A000
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0x28];
    Object_140D9A000_1 a40[1];
};
struct Object_140D9A080
{
    char _unk0x00[0x21D8];
    void* p21D8;                        // 0x21D8
};
struct Object_140D9A080_1
{
    char _unk0x00[0x2070];
    unsigned short a2070[1];
};
struct Object_140D9A0E0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
};
struct Object_140D9A150
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_140D9A470
{
    void* p00;                          // 0x00
};
struct Object_140D9A4B0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                  // 0x13
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned char a1A[61];
    unsigned char n57;                  // 0x57
    char _unk0x58[0x108];
};
struct Object_140D9ACC0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D9ACC0_1
{
    Object_140D9ACC0* p00;              // 0x00
};



void GameIterateClients(Object_140B99210*, void (*)(void*, void*), void*, bool (*)(void*));   // 0x0000000140B99210

static void sub_0000000140D9A470(void* pArg1, void* pArg2);
static void sub_0000000140D9A4B0(void* pArg1, void* pArg2);


// 0x0000000140D99310
int sub_0000000140D99310(D2GameStrc* ptGame)
{
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\objrgn.cpp"
    D2_ASSERT(ptGame);
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\objrgn.cpp"
    D2_ASSERT(ptGame != nullptr);
    Object_140A3EBC0* pLocal1 = (Object_140A3EBC0*)sub_0000000140D9ACC0(sub_0000000141A00380());
    (*(Object_140A3EBC0**)&ptGame->pObjectControl) = pLocal1;
    Object_140A3EBC0* pLocal2 = pLocal1;
    sub_0000000140A3EBC0(pLocal2);
    unsigned int nLocal3 = SEED_RollRandomNumber((D2SeedStrc*)sub_0000000140BA5230(ptGame));
    sub_0000000140A3EC10((D2SeedStrc*)pLocal2, nLocal3);
    pLocal1->ap70[0] = nullptr;
    pLocal1->p2138 = nullptr;
    int nLocal4 = 1;
    for (; nLocal4 < DataTablesGetNumLevels(ptGame->gameVersion); ++nLocal4)
    {
        Object_140D99310_1* pLocal5 = (Object_140D99310_1*)sub_0000000140D9AC30(sub_0000000141A00380());
        D2LevelsTxt* pLocal6 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(ptGame->gameVersion, nLocal4);
        pLocal5->n1C = -1;
        pLocal5->n00 = pLocal6->nAct;
        pLocal5->n08 = 0x7FFFFFFF;
        pLocal1->ap70[nLocal4] = pLocal5;
    }
    int nLocal7 = sub_0000000140A82970(ptGame->gameVersion);
    Object_140D99310_3 tLocal8;
    memset(&tLocal8, 0, 32);
    nLocal4 = 0;
    for (; nLocal4 < nLocal7; ++nLocal4)
    {
        Object_140D99310_4* pLocal9 = (Object_140D99310_4*)sub_0000000140A828D0(ptGame->gameVersion, (unsigned int)nLocal4);
        unsigned char nLocal10 = pLocal9->n16;
        if (nLocal10 < 8 && nLocal10 >= 0)
            ++tLocal8.an00[(unsigned long long)(unsigned int)nLocal10];
    }
    memset(&pLocal1->n2070, 0, 200);
    memset(pLocal1->ap30, 0, 64);
    nLocal4 = 0;
    for (; nLocal4 < 8; ++nLocal4)
    {
        if (tLocal8.an00[nLocal4] > 0)
        {
            void* pLocal11 = sub_0000000141A00380();
            void* pLocal12 = (void*)(long long)tLocal8.an00[nLocal4];
            pLocal1->ap30[nLocal4] = (int*)sub_0000000140D9AE30(pLocal11, pLocal12);
        }
        pLocal1->an10[nLocal4] = 0;
    }
    nLocal4 = 0;
    for (; nLocal4 < nLocal7; ++nLocal4)
    {
        Object_140D99310_5* pLocal13 = (Object_140D99310_5*)sub_0000000140A828D0(ptGame->gameVersion, (unsigned int)nLocal4);
        unsigned char nLocal14 = pLocal13->n16;
        if (nLocal14 < 8 && nLocal14 >= 0)
        {
            pLocal1->ap30[(unsigned long long)(unsigned int)nLocal14][(unsigned long long)pLocal1->an10[(unsigned long long)(unsigned int)nLocal14]] = nLocal4;
            ++pLocal1->an10[(unsigned long long)(unsigned int)nLocal14];
        }
    }
    return nLocal3;
}

// 0x0000000140D996D0
void GameFree_ObjectControl(Object_140D996D0* ptGame)
{
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\objrgn.cpp"
    D2_ASSERT(ptGame);
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\objrgn.cpp"
    D2_ASSERT(ptGame != nullptr);
    if (ptGame->p21D8)
    {
        Object_140D996D0_1* pLocal1 = ptGame->p21D8;
        Object_140D996D0_2* pLocal2 = pLocal1->p2138;
        while (pLocal2)
        {
            Object_140D996D0_2* pLocal3 = pLocal2->p10;
            void* pLocal4 = sub_0000000141A00380();
            sub_0000000140D9AB50(pLocal4, pLocal2);
            pLocal2 = pLocal3;
        }
        pLocal1->p2138 = nullptr;
        for (int nLocal5 = 1; nLocal5 < DataTablesGetNumLevels(ptGame->n106); ++nLocal5)
        {
            void* pLocal6 = sub_0000000141A00380();
            void* pLocal7 = pLocal1->ap70[nLocal5];
            sub_0000000140D9AA30(pLocal6, pLocal7);
        }
        for (int nLocal8 = 0; nLocal8 < 8; ++nLocal8)
        {
            if (pLocal1->ap30[nLocal8])
            {
                void* pLocal9 = sub_0000000141A00380();
                void* pLocal10 = pLocal1->ap30[nLocal8];
                sub_0000000140D9ABE0(pLocal9, pLocal10);
            }
        }
        void* pLocal11 = sub_0000000141A00380();
        Object_140D996D0_1* pLocal12 = ptGame->p21D8;
        sub_0000000140D9AAC0(pLocal11, pLocal12);
    }
}

// 0x0000000140D998C0
void sub_0000000140D998C0(D2GameStrc* pArg1)
{
    Object_140D998C0* pLocal1 = (*(Object_140D998C0**)&pArg1->pObjectControl);
    Object_140D998C0_2 tLocal3;
    for (int nLocal2 = 1; nLocal2 < 97; ++nLocal2)
    {
        if (pLocal1->an2070[nLocal2])
        {
            sub_000000014040D0D0(&tLocal3, (void*)"Attempted to place group %d %d times\n", nLocal2, pLocal1->an2070[nLocal2]);
            sub_0000000140D9A4B0(pArg1, &tLocal3);
        }
    }
    sub_000000014040D0D0(&tLocal3, (void*)"%d Rooms where we wanted to place - no group beat the odds\n", pLocal1->an2070[98]);
    sub_0000000140D9A4B0(pArg1, &tLocal3);
    sub_000000014040D0D0(&tLocal3, (void*)"%d rooms tried to place 1+ group(s); %d rooms w/no objs\n", pLocal1->an2070[97], pLocal1->an2070[0]);
    sub_0000000140D9A4B0(pArg1, &tLocal3);
}

// 0x0000000140D99A20
void sub_0000000140D99A20(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    D2ObjectControlStrc* pLocal1 = pArg1->pObjectControl;
    Object_140D99A20_2* pLocal2 = (Object_140D99A20_2*)sub_0000000140D9AD50(sub_0000000141A00380());
    pLocal2->n08 = UnitGetGameX(pArg2);
    pLocal2->n0C = UnitGetGameY(pArg2);
    pLocal2->p00 = pArg3;
    pLocal2->p10 = pLocal1->p2138;
    pLocal1->p2138 = pLocal2;
}

// 0x0000000140D99AC0
void OBJECTS_InitFunction17_Waypoint(D2ObjectInitStrc* pObjectParam)
{
    D2WaypointListStrc* pList = (*(D2WaypointListStrc**)&pObjectParam->ptGame->pObjectControl);
    D2WaypointRoomStrc* pRoom = pList->pFirst;
    D2WaypointRoomStrc* pPrevious = nullptr;
    unsigned char nVersion = pObjectParam->ptGame->gameVersion;
    while (pRoom)
    {
        if (pRoom->hRoom == pObjectParam->hRoom || DungeonTestRoomGame(pObjectParam->hRoom, pRoom->nX, pRoom->nY))
        {
            if (UnitGetMode(pObjectParam->hObject) == 0)
            {
                UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
#line 298 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\objrgn.cpp"
                D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(nVersion, (unsigned int)(UnitGetClassEx(pObjectParam->hObject, __FILE__, __LINE__)));
                EVENT_SetEvent((D2GameStrc*)((Game*)pObjectParam->ptGame), (UNIT*)((Unit*)pObjectParam->hObject), 1, pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
            }
            if (pPrevious)
            {
                pPrevious->pNext = pRoom->pNext;
                ((D2PoolStrc*)sub_0000000141A00380())->Free(pRoom);
            }
            else
            {
                ((D2PoolStrc*)sub_0000000141A00380())->Free(pRoom);
                pList->pFirst = nullptr;
            }
            return;
        }
        pRoom = pRoom->pNext;
    }
    if (DungeonTestRoomTown((Room*)(pObjectParam->hRoom)))
        UNITS_ChangeAnimMode(pObjectParam->hObject, 2);
}

// 0x0000000140D99CE0
D2ObjectControlStrc* sub_0000000140D99CE0(D2GameStrc* pArg1, int nArg2)
{
    Object_140D99CE0* pLocal1 = (*(Object_140D99CE0**)&pArg1->pObjectControl);
    return (D2ObjectControlStrc*)(pLocal1->ap70[nArg2]);
}

// 0x0000000140D99D20
D2SeedStrc* OBJRGN_GetObjectControlFromGame(D2GameStrc* pArg1, ROOM* pArg2)
{
    void* pLocal1 = (*(void**)&pArg1->pObjectControl);
    return (D2SeedStrc*)(pLocal1);
}

// 0x0000000140D99D50
void* sub_0000000140D99D50(D2GameStrc* pArg1)
{
    Object_140D99D50* pLocal1 = (*(Object_140D99D50**)&pArg1->pObjectControl);
    return &pLocal1->n10;
}

// 0x0000000140D99D80
bool sub_0000000140D99D80(void* pArg1, int nArg2)
{
    Object_140D99D80* pLocal1 = (Object_140D99D80*)sub_0000000140D99CE0((D2GameStrc*)pArg1, nArg2);
    if (pLocal1->n18 == 4 || pLocal1->n18 > pLocal1->n08 / 8)
    {
        return true;
    }
    return false;
}

// 0x0000000140D99DE0
bool sub_0000000140D99DE0(void* pArg1, int nArg2)
{
    Object_140D99DE0* pLocal1 = (Object_140D99DE0*)sub_0000000140D99CE0((D2GameStrc*)pArg1, nArg2);
    if (pLocal1->n14 == 10 || pLocal1->n14 > pLocal1->n08 / 8)
    {
        return true;
    }
    return false;
}

// 0x0000000140D99E40
bool OBJRGN_CanSpawnWell(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140D99E40* pLocal1 = (Object_140D99E40*)sub_0000000140D99CE0((D2GameStrc*)pArg1, nArg2);
    int nLocal2 = 0;
    for (; nLocal2 < pLocal1->n18; ++nLocal2)
    {
        if (sub_000000014041DF40(pLocal1->a20[nLocal2].n00 - nArg3) < 100 || sub_000000014041DF40(pLocal1->a20[nLocal2].n04 - nArg4) < 100)
        {
            return false;
        }
    }
    return true;
}

// 0x0000000140D99EE0
void OBJRGN_SetWellCoordinates(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140D99EE0* pLocal1 = (Object_140D99EE0*)sub_0000000140D99CE0((D2GameStrc*)pArg1, nArg2);
    if (pLocal1->n18 < 4)
    {
        pLocal1->a20[pLocal1->n18].n00 = nArg3;
        pLocal1->a20[pLocal1->n18].n04 = nArg4;
        ++pLocal1->n18;
    }
}

// 0x0000000140D99F60
bool OBJRGN_CanSpawnShrine(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140D99F60* pLocal1 = (Object_140D99F60*)sub_0000000140D99CE0((D2GameStrc*)pArg1, nArg2);
    int nLocal2 = 0;
    for (; nLocal2 < pLocal1->n14; ++nLocal2)
    {
        if (sub_000000014041DF40(pLocal1->a40[nLocal2].n00 - nArg3) < 50 || sub_000000014041DF40(pLocal1->a40[nLocal2].n04 - nArg4) < 50)
        {
            return false;
        }
    }
    return true;
}

// 0x0000000140D9A000
void OBJRGN_SetShrineCoordinates(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140D9A000* pLocal1 = (Object_140D9A000*)sub_0000000140D99CE0((D2GameStrc*)pArg1, nArg2);
    if (pLocal1->n14 < 10)
    {
        pLocal1->a40[pLocal1->n14].n00 = nArg3;
        pLocal1->a40[pLocal1->n14].n04 = nArg4;
        ++pLocal1->n14;
    }
}

// 0x0000000140D9A080
void sub_0000000140D9A080(Object_140D9A080* pArg1, unsigned int nArg2)
{
    if (nArg2 < 100)
    {
        Object_140D9A080_1* pLocal1 = (Object_140D9A080_1*)pArg1->p21D8;
        ++pLocal1->a2070[nArg2];
    }
}

// 0x0000000140D9A0E0
bool sub_0000000140D9A0E0(void* pArg1, int nArg2)
{
    Object_140D9A0E0* pLocal1 = (Object_140D9A0E0*)sub_0000000140D99CE0((D2GameStrc*)pArg1, nArg2);
    if (pLocal1->n08 > 0)
    {
        int nLocal2 = (pLocal1->n04 << 7) / pLocal1->n08;
        if (nLocal2 > 96 && !pLocal1->n10)
        {
            return true;
        }
    }
    return false;
}

// 0x0000000140D9A150
void sub_0000000140D9A150(void* pArg1, int nArg2)
{
    Object_140D9A150* pLocal1 = (Object_140D9A150*)sub_0000000140D99CE0((D2GameStrc*)pArg1, nArg2);
    ++pLocal1->n10;
}

// 0x0000000140D9A190
unsigned short OBJRGN_GetTrapMonsterId(D2ObjectParamStrc* pObjectParam)
{
    int nLevelId = RoomGetLevelID((ROOM*)(UnitGetRoom(pObjectParam->hObject)));
    unsigned char nAct = DrlgGetActNum(pObjectParam->ptGame->gameVersion, nLevelId);
    unsigned char nVersion = pObjectParam->ptGame->gameVersion;
    D2ObjectControlStrc* ptControl = sub_0000000140D99CE0(pObjectParam->ptGame, nLevelId);
    if (ptControl->nTrapMonsterId < 0 || ptControl->nTrapMonsterId >= DataTablesGetMonsterCount(nVersion))
    {
        int nFamilies = 1;
        short anAct1Families[1] = { 5 };
        short anAct2Families[1] = { 96 };
        short anGhosts[6] = { 0, 170, 274, 379, 383, 387 };
        short* pnFamilies = anAct1Families;
        if (nAct == 1)
        {
            pnFamilies = anAct2Families;
            nFamilies = 1;
        }
        D2MonsterRegionStrc* ptRegion = MonsterRegion_GetByLevelId(&pObjectParam->ptGame->aptMonsterRegions[0], nLevelId);
        ptControl->nTrapMonsterId = 234;
        for (int i = 0; i < ptRegion->nMonsters; ++i)
        {
            int j;
            for (j = 0; j < nFamilies; ++j)
            {
                if (ptRegion->atMonsters[i].nMonsterId >= pnFamilies[j] && ptRegion->atMonsters[i].nMonsterId < pnFamilies[j] + 5)
                {
                    ptControl->nTrapMonsterId = pnFamilies[j];
                    return ptControl->nTrapMonsterId;
                }
            }
            for (j = 0; j < 6; ++j)
            {
                if (ptRegion->atMonsters[i].nMonsterId >= anGhosts[j] && ptRegion->atMonsters[i].nMonsterId < anGhosts[j] + 4)
                {
                    ptControl->nTrapMonsterId = anGhosts[j];
                    return ptControl->nTrapMonsterId;
                }
            }
        }
    }
    return ptControl->nTrapMonsterId;
}

// 0x0000000140D9A470
static void sub_0000000140D9A470(void* pArg1, void* pArg2)
{
    Object_140D9A470* pLocal1 = (Object_140D9A470*)pArg2;
    void* pLocal2 = pLocal1->p00;
    sub_0000000140C78580(pArg1, (Object_140C78580*)pLocal2);
}

// 0x0000000140D9A4B0
static void sub_0000000140D9A4B0(void* pArg1, void* pArg2)
{
    Object_140D9A4B0 tLocal1;
    tLocal1.a1A[0] = 0;
    tLocal1.n19 = 0;
    bcStrCopy((char*)((Registry_1409A3300*)(&tLocal1.n57)), (unsigned long long)256, (const char*)pArg2);
    tLocal1.n18 = 0;
    tLocal1.n10 = 38;
    tLocal1.n14 = 0;
    tLocal1.n13 = 2;
    tLocal1.n11 = 1;
    tLocal1.p00 = &tLocal1.n10;
    GameIterateClients((Object_140B99210*)pArg1, (void(*)(void*,void*))sub_0000000140D9A470, &tLocal1, 0);
}

// 0x0000000140D9ACC0
void* sub_0000000140D9ACC0(void* pArg1)
{
    Object_140D9ACC0_1* pLocal1 = (Object_140D9ACC0_1*)sub_0000000141A00430();
    void* pLocal3 = operator new(8512, ((void* (*)(void*, int, int))pLocal1->p00->p08)(pLocal1, 0x2140, 16));
    __stosb((unsigned char*)pLocal3, 0, 8512);
    void* pLocal4 = pLocal3;
    return pLocal4;
}

