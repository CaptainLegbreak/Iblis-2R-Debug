// Source/D2Common/Units/UnitFinds.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 7 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "Fog/NarrowCast.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/UnitsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2FieldStrc;
struct Object_14090BA80;
struct Object_140AE6180;
struct Object_140AE6460;
struct Object_140AE6900;
struct Object_140AE69C0;
struct Record_1400C5F30;
struct Room;


typedef int (*Fn_140AE6180)(bool, void*, void*);
typedef int (*Fn_140AE6460)(void*, void*);
struct Object_140AE6180
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    ROOM* p18;                              // 0x18
    Fn_140AE6180 p20;                       // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct Object_140AE6460
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    D2FieldStrc* p38;                       // 0x38
    Fn_140AE6460 p40;                       // 0x40
};
struct Object_140AE6900
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_140AE69C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern char g_0000000145CEDBF3[];   // 0x0000000145CEDBF3
extern char g_0000000145CEDBF4[];   // 0x0000000145CEDBF4



static int sub_0000000140AE6900(void* pArg1, int nArg2, int nArg3, int nArg4);
static int sub_0000000140AE69C0(void* pArg1, int nArg2, int nArg3, int nArg4);


// 0x0000000140AE5DE0
int UNITFINDS_AreUnitsInNeighboredRooms(UNIT* hDestUnit, UNIT* hSrcUnit)
{
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
    D2_ASSERT(hDestUnit);
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
    D2_ASSERT(hSrcUnit);
    ROOM* pLocal1 = UnitGetRoom(hSrcUnit);
    if (!pLocal1)
        return 0;
    ROOM* pLocal2 = UnitGetRoom(hDestUnit);
    if (!pLocal2)
        return 0;
    ROOM** pLocal3;
    int nLocal4;
    RoomGetClientRooms(pLocal1, &pLocal3, &nLocal4);
    for (int nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
    {
        if (pLocal3[nLocal5] == pLocal2)
            return 1;
    }
    return 0;
}

// 0x0000000140AE5EE0
void* UNITFINDS_FindUnitInNeighboredRooms(ROOM* hRoom, int nArg2, int nArg3)
{
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
    D2_ASSERT(hRoom);
    void** pLocal1;
    int nLocal2;
    RoomGetClientRooms(hRoom, (ROOM***)(&pLocal1), &nLocal2);
    for (int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        UNIT* pLocal4 = (UNIT*)sub_000000014090E170(pLocal1[nLocal3]);
        while (pLocal4)
        {
            if (UnitGetType(pLocal4) == nArg2 && UnitGetClassEx(pLocal4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"), 59) == nArg3)
                return pLocal4;
            pLocal4 = sub_00000001409F4150(pLocal4);
        }
    }
    return nullptr;
}

// 0x0000000140AE5FD0
void* UnitFindNearestXY(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    void* hRoom = UnitGetRoom((UNIT*)pArg2);
#line 131 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
    D2_ASSERT_TEXT(hRoom, "hRoom");
    void* pLocal2;
    int nLocal3;
    RoomGetClientRooms((ROOM*)((Object_14090BA80*)hRoom), (ROOM***)(&pLocal2), &nLocal3);
    void* pLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0xFFFF;
    if (!nArg5)
    {
        nArg5 = 0x10000;
    }
    int nLocal7 = 0;
    for (; nLocal7 < nLocal3; ++nLocal7)
    {
        if (!sub_0000000140AE69C0((void*)((long long*)pLocal2)[nLocal7], nArg3, nArg4, nArg5))
        {
            continue;
        }
        void* pLocal8 = sub_000000014090E170((void*)((long long*)pLocal2)[nLocal7]);
        while (pLocal8)
        {
            int nLocal9 = sub_00000001409A27E0((UNIT*)pLocal8, nArg3, nArg4);
            if (nLocal9 < nArg5 && nLocal9 < nLocal6 && ((int (*)(unsigned char, void*, void*))pArg6)(nArg1, pLocal8, pArg2))
            {
                pLocal4 = pLocal8;
                nLocal6 = nLocal9;
            }
            pLocal8 = sub_00000001409F4150((UNIT*)pLocal8);
        }
    }
    return pLocal4;
}

// 0x0000000140AE6180
int UNITFINDS_InitializeUnitFindData(unsigned char nArg1, Object_140AE6180* ufData)
{
#line 181 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
    D2_ASSERT(ufData);
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
    D2_ASSERT(ufData);
    sub_000000014048D3E0((Object_14048D3E0*)(&ufData->n00));
    if (!ufData->p18)
    {
        LOGMANAGER_LogWritePrefixedLine((char const*)g_0000000145CEDBF3, (char const*)"[UnitFindCullRange] no ufData->hRoom!");
        LOGMANAGER_LogWritePrefixedLine((char const*)g_0000000145CEDBF4, (char const*)"    nX = %d, nY = %d, nRange = %d", ufData->n34, ufData->n38, ufData->n3C);
        return 0;
    }
    Room** pLocal1;
    unsigned int nLocal2;
    if (!sub_0000000140AE6900(ufData->p18, ufData->n34, ufData->n38, ufData->n3C))
    {
        pLocal1 = (Room**)(&ufData->p18);
        nLocal2 = 1;
    }
    else
        RoomGetClientRooms(ufData->p18, (ROOM***)(&pLocal1), (int*)(&nLocal2));
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        int nLocal4 = 1;
        if (ufData->n30 & 0x2000 && DungeonTestRoomTown(pLocal1[(unsigned long long)nLocal3]))
            nLocal4 = 0;
        if (nLocal4 != 0)
        {
            if (!sub_0000000140AE69C0(pLocal1[(unsigned long long)nLocal3], ufData->n34, ufData->n38, ufData->n3C))
                continue;
            UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal1[(unsigned long long)nLocal3]);
            while (pLocal5)
            {
                UNIT* pLocal6 = sub_00000001409F4150(pLocal5);
                if ((ufData->p20 ? ufData->p20(*(bool*)&nArg1, pLocal5, ufData->p28) : UNITFINDS_TestUnit(pLocal5, (Object_140AE6460*)(ufData->p28))) != 0)
                {
                    Object_140AE6180* pLocal7 = ufData;
                    sub_000000014048D5D0(pLocal7, &pLocal5);
                }
                pLocal5 = pLocal6;
            }
        }
    }
    return sub_0000000140382210((unsigned long long)(sub_0000000140AE6FF0(&ufData->n00)));
}

// 0x0000000140AE6460
int UNITFINDS_TestUnit(UNIT* pArg1, Object_140AE6460* pArg2)
{
    Object_140AE6460* ptData = pArg2;
#line 250 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
    D2_ASSERT(ptData);
    if (!ptData)
        return 0;
    if (ptData->n00 & 0x40 && ptData->n30 >= ptData->n2C)
        return 0;
    if (ptData->p18 == pArg1)
        return 0;
    int nLocal1 = UnitGetGameX(pArg1);
    int nLocal2 = UnitGetGameY(pArg1);
    int nLocal3 = nLocal1 - ptData->n20;
    int nLocal4 = nLocal2 - ptData->n24;
    if (nLocal3 * nLocal3 + nLocal4 * nLocal4 > ptData->n28 * ptData->n28)
        return 0;
    Record_1400C5F30* ptMissile;
    int nLocal5;
    unsigned int nLocal6;
    unsigned int nLocal7;
    unsigned char nLocal8;
    switch (UnitGetType(pArg1))
    {
    case 0:
        if (!(ptData->n00 & 1))
            return 0;
        nLocal7 = UnitGetMode((UNIT const*)pArg1);
        if (ptData->n00 & 0x1000)
        {
            if (nLocal7 != 17)
                return 0;
        }
        else if (nLocal7 == 17 || nLocal7 == 0)
            return 0;
        if (pArg1 == ptData->p10)
            return 0;
        break;
    case 1:
        if (!(ptData->n00 & 2))
            return 0;
        nLocal6 = UnitGetMode((UNIT const*)pArg1);
        if (ptData->n00 & 0x1000)
        {
            if (nLocal6 != 12)
                return 0;
        }
        else if (nLocal6 == 12 || nLocal6 == 0)
            return 0;
        if (ptData->n00 & 4 && !MONSTERS_IsUndead(pArg1))
            return 0;
        break;
    case 2:
        if (!(ptData->n00 & 0x10))
            return 0;
        break;
    case 3:
        if (!(ptData->n00 & 8))
            return 0;
        nLocal5 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp", 350);
        nLocal8 = UnitGetGameVersion((UNIT const*)pArg1);
        ptMissile = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal8, nLocal5));
#line 351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
        D2_ASSERT(ptMissile);
        if (!ptMissile || ptMissile->an24[0] & gdwBitMasks[1])
            return 0;
        break;
    case 4:
        if (!(ptData->n00 & 0x20))
            return 0;
        break;
    default:
        return 0;
    }
    if (ptData->n00 & 0x80 && !sub_00000001409F4750(pArg1))
        return 0;
    if (ptData->n00 & 0x400 && !sub_00000001409F47B0(pArg1))
        return 0;
    if (ptData->n00 & 0x100 && DungeonTestRoomTown((Room*)UnitGetRoom(pArg1)))
        return 0;
    if (ptData->n00 & 0x200)
    {
        ROOM* pLocal9 = UnitGetRoom(pArg1);
        if (pLocal9)
        {
            while (D2Common_11098(ptData->p38, &nLocal1, &nLocal2))
            {
                if (COLLISION_CheckMask(pLocal9, nLocal1, nLocal2, 4) == 4)
                    return 0;
            }
        }
    }
    if (ptData->n00 & 0x800 && ptData->p40(pArg1, pArg2))
        return 0;
    ++ptData->n30;
    return 1;
}

// 0x0000000140AE6900
static int sub_0000000140AE6900(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140AE6900 tLocal1;
    DUNGEON_GetRoomCoordinates(pArg1, &tLocal1);
    if (nArg2 - nArg4 <= tLocal1.n00 || nArg3 - nArg4 <= tLocal1.n04 || nArg2 + nArg4 >= tLocal1.n00 + tLocal1.n08 || nArg3 + nArg4 >= tLocal1.n04 + tLocal1.n0C)
        return 1;
    return 0;
}

// 0x0000000140AE69C0
static int sub_0000000140AE69C0(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140AE69C0 tLocal1;
    DUNGEON_GetRoomCoordinates(pArg1, &tLocal1);
    if (nArg2 + nArg4 >= tLocal1.n00)
    {
        if (nArg3 + nArg4 >= tLocal1.n04 || nArg3 - nArg4 <= tLocal1.n04 + tLocal1.n0C)
            return 1;
        else
            return 0;
    }
    else if (nArg2 - nArg4 <= tLocal1.n00 + tLocal1.n08)
    {
        if (nArg3 + nArg4 >= tLocal1.n04 || nArg3 - nArg4 <= tLocal1.n04 + tLocal1.n0C)
            return 1;
        else
            return 0;
    }
    return 0;
}

