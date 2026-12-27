// Source/D2Common/Units/UnitRoom.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/UnitsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))

struct Object_14090DB00;
struct Object_140A816F0;
struct Object_140A816F0_2;
struct Object_140A81D50;
struct Object_140A81EF0;


struct Object_140A816F0
{
    void* p00;                          // 0x00
};
struct Object_140A816F0_2
{
    char _unk0x00[0x160];
    void* p160;                         // 0x160
};
struct Object_140A81D50
{
    char _unk0x00[0x124];
    int n124;                               // 0x124
    char _unk0x128[0x28];
    Object_140A81D50* p150;                 // 0x150
};
struct Object_140A81EF0
{
    char _unk0x00[0x20];
};




static int sTestUnitInRoom(UNIT* hUnit, ROOM* hRoom, int nArg3);


// 0x0000000140A81570
int sub_0000000140A81570(UNIT* hUnit, ROOM* hRoom, int nArg3)
{
    UNIT* ptUnit = hUnit;
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(ptUnit);
#line 74 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(hRoom);
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(sTestUnitInRoom(hUnit, hRoom, 1));
    UNIT** pptUnitFirst = (UNIT**)sub_000000014090D8B0(hRoom);
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(pptUnitFirst);
    ptUnit->ptRoomNext = *pptUnitFirst;
    *pptUnitFirst = ptUnit;
    sub_0000000140A81DE0(hUnit);
    switch (UnitGetType(hUnit))
    {
    case 0:
        sub_000000014090DB00((Object_14090DB00*)hRoom);
        break;
    case 1:
        if (StatsGetAlignment(hUnit) == 2)
            sub_000000014090DB00((Object_14090DB00*)hRoom);
    }
    return 1;
}

// 0x0000000140A816F0
void sub_0000000140A816F0(void* pArg1)
{
    Object_140A816F0* pLocal1 = (Object_140A816F0*)sub_000000014090D8B0(pArg1);
    Object_140A816F0_2* pLocal2 = 0;
    UNIT* pLocal3 = (UNIT*)pLocal1->p00;
    if (!pLocal3)
    {
        return;
    }
    UNIT* pLocal4 = (UNIT*)(*(void**)&pLocal3->ptRoomNext);
    int nLocal5 = 1;
    while (nLocal5)
    {
        nLocal5 = 0;
        while (pLocal4)
        {
            int nLocal6 = UNITS_GetClientCoordY((UNIT const*)pLocal3);
            int nLocal7 = UNITS_GetClientCoordY((UNIT const*)pLocal4);
            if (nLocal6 > nLocal7)
            {
                if (pLocal2)
                {
                    pLocal2->p160 = pLocal4;
                }
                else
                {
                    pLocal1->p00 = pLocal4;
                }
                (*(void**)&pLocal3->ptRoomNext) = (*(void**)&pLocal4->ptRoomNext);
                (*(void**)&pLocal4->ptRoomNext) = pLocal3;
                pLocal2 = (Object_140A816F0_2*)pLocal4;
                pLocal4 = (UNIT*)(*(void**)&pLocal3->ptRoomNext);
                nLocal5 = 1;
            }
            else
            {
                pLocal2 = (Object_140A816F0_2*)pLocal3;
                pLocal3 = pLocal4;
                pLocal4 = (UNIT*)(*(void**)&pLocal4->ptRoomNext);
            }
        }
    }
}

// 0x0000000140A81840
void UNITROOM_RemoveUnitFromRoom(UNIT* hUnit)
{
    int nLocal1 = 0;
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(hUnit);
    UNIT* ptUnit = hUnit;
#line 255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(ptUnit);
    ROOM* pLocal2 = UnitGetRoom(hUnit);
    if (!pLocal2)
    {
#line 261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
        D2_ASSERT(!ptUnit->ptRoomNext);
        return;
    }
    UNIT** pLocal3 = (UNIT**)sub_000000014090D8B0(pLocal2);
    UNIT* pLocal4 = *pLocal3;
    UNIT* pLocal5 = nullptr;
    while (pLocal4 && pLocal4 != ptUnit)
    {
        pLocal5 = pLocal4;
        pLocal4 = pLocal4->ptRoomNext;
    }
    if (pLocal4)
    {
        nLocal1 = 1;
        if (!pLocal5)
            *pLocal3 = pLocal4->ptRoomNext;
        else
            pLocal5->ptRoomNext = pLocal4->ptRoomNext;
        pLocal4->ptRoomNext = nullptr;
        switch (UnitGetType(hUnit))
        {
        case 0:
            sub_000000014090DB40(pLocal2);
            break;
        case 1:
            if (StatsGetAlignment(hUnit) == 2)
                sub_000000014090DB40(pLocal2);
        }
    }
    sub_0000000140A81A40(hUnit);
    ptUnit->dwFlags &= -8193;
    if (nLocal1 != 0)
        sub_00000001409F7920(hUnit);
}

// 0x0000000140A81A40
void sub_0000000140A81A40(UNIT* pArg1)
{
#line 312 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT_TEXT(pArg1, "hUnit");
    UNIT* pLocal1 = pArg1;
#line 315 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT_TEXT(pLocal1, "ptUnit");
    ROOM* pLocal2 = UnitGetRoom(pArg1);
    if (!pLocal2)
    {
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
        D2_ASSERT_TEXT(!pLocal1->pChangeNextUnit, "!ptUnit->ptChangedNext");
        return;
    }
    UNIT** pLocal3 = (UNIT**)sub_000000014090E5C0(pLocal2, 0);
    UNIT* pLocal4 = *pLocal3;
    UNIT* pLocal5 = nullptr;
    while (pLocal4 && pLocal4 != pLocal1)
    {
        pLocal5 = pLocal4;
        pLocal4 = pLocal4->pChangeNextUnit;
    }
    if (pLocal4)
    {
        if (!pLocal5)
            *pLocal3 = pLocal4->pChangeNextUnit;
        else
            pLocal5->pChangeNextUnit = pLocal4->pChangeNextUnit;
        pLocal4->pChangeNextUnit = nullptr;
    }
}

// 0x0000000140A81BB0
int sub_0000000140A81BB0(void* pArg1, UNIT* hUnit)
{
#line 354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(hUnit);
    UNIT* ptUnit = hUnit;
#line 357 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(ptUnit);
    if (!pArg1)
        return 0;
    UNIT** pLocal1 = (UNIT**)sub_000000014090D8B0(pArg1);
    UNIT* pLocal2 = *pLocal1;
    UNIT* pLocal3 = nullptr;
    while (pLocal2 != ptUnit)
    {
        pLocal3 = pLocal2;
        pLocal2 = pLocal2->ptRoomNext;
        if (!pLocal2)
            return 0;
    }
    return 1;
}

// 0x0000000140A81CA0
void sub_0000000140A81CA0(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(ptUnit);
    void** pLocal1;
    switch (ptUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = (*(void***)&ptUnit->pPath);
        if (*pLocal1)
            UNITROOM_RemoveUnitFromRoom(pArg1);
        *pLocal1 = nullptr;
        return;
    }
    sub_0000000140A650B0((*(void***)&ptUnit->pPath));
}

// 0x0000000140A81D50
void sub_0000000140A81D50(void* pArg1)
{
    Object_140A81D50** pLocal1 = (Object_140A81D50**)sub_000000014090E5C0(pArg1, 0);
    Object_140A81D50* pLocal2 = *pLocal1;
    while (pLocal2)
    {
        Object_140A81D50* pLocal3 = pLocal2->p150;
        pLocal2->p150 = nullptr;
        pLocal2->n124 &= -8193;
        pLocal2 = pLocal3;
    }
    *pLocal1 = nullptr;
}

// 0x0000000140A81DE0
void sub_0000000140A81DE0(UNIT* hUnit)
{
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(hUnit);
    ROOM* pLocal1 = UnitGetRoom(hUnit);
    if (!pLocal1)
        return;
    if (sub_000000014090D340(pLocal1))
        return;
    UNIT* pLocal2 = hUnit;
    if (pLocal2->dwFlags & 0x2000)
        return;
    pLocal2->dwFlags |= 0x2000;
    UNIT** pptUnitFirst = (UNIT**)sub_000000014090E5C0(pLocal1, 1);
#line 144 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(pptUnitFirst);
    pLocal2->pChangeNextUnit = *pptUnitFirst;
    *pptUnitFirst = pLocal2;
}

// 0x0000000140A81EF0
static int sTestUnitInRoom(UNIT* hUnit, ROOM* hRoom, int nArg3)
{
    Object_140A81EF0 tLocal1;
    DUNGEON_GetRoomCoordinates(hRoom, &tLocal1);
    int nX = UnitGetGameX(hUnit);
    int nY = UnitGetGameY(hUnit);
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(DungeonTestRoomGame(hRoom, nX, nY));
    UNIT* hUnitCurr = (UNIT*)sub_000000014090E170(hRoom);
    while (hUnitCurr)
    {
        if (hUnit == hUnitCurr && nArg3 == 0)
            return 0;
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
        D2_ASSERT_MESSAGE(hUnit != hUnitCurr, "Unit being added to a room it is already in");
        hUnitCurr = sub_00000001409F4150(hUnitCurr);
    }
    return 1;
}

