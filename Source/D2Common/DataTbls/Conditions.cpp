// Source/D2Common/DataTbls/Conditions.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 18 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/DataTblsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc_in27400;
struct Object_140A27B50;
struct Object_140A27B50_1;
struct Object_140A27E70;
struct Object_140A27E70_1;
struct Object_140A27FD0;
struct Object_140A27FD0_1;
struct Object_1419D8BC0;


struct D2DataTablesStrc_in27400
{
    char _unk0x00[0x18];
    Object_1419D8BC0* hPlayerClassCodeIdx;  // 0x18
    char _unk0x20[0x200];
    void* hItemIdx;                         // 0x220
    char _unk0x228[0xD48];
    void* hMonsterStatsIdx;                 // 0xF70
    char _unk0xF78[0x1C0];
    void* hMissileStatsIdx;                 // 0x1138
};
struct Object_140A27B50
{
    virtual void Slot0();
    virtual bool Slot1(void*, int);
};
struct Object_140A27B50_1
{
    virtual void Slot0();
    virtual bool Slot1(void*, int);
};
struct Object_140A27E70
{
    virtual void Slot0();
    virtual void Slot1();
    virtual int Slot2(void*);
};
struct Object_140A27E70_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual int Slot2(void*);
};
struct Object_140A27FD0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual bool Slot3(void*);
};
struct Object_140A27FD0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual bool Slot3(void*);
};

extern char g_0000000149E918E0[];   // 0x0000000149E918E0
extern char g_0000000149E918F0[];   // 0x0000000149E918F0



static int sub_0000000140A272F0(void* pArg1, int* pArg2);
static int sub_0000000140A27400(unsigned char nArg1, void* pArg2, int* pArg3);
static int sub_0000000140A27650(void* pArg1, int* pArg2);
static int sub_0000000140A27760(unsigned char nArg1, void* pArg2, int* pArg3);
static int sub_0000000140A27850(void* pArg1, int* pArg2);
static int sub_0000000140A279D0(void* pArg1, int* pArg2);
static bool sub_0000000140A27A80(void* pArg1, int nArg2);
static bool sub_0000000140A27AE0(UNIT* pArg1, int nArg2);
static bool sub_0000000140A27B50(unsigned char nArg1, UNIT* pArg2, UNIT* pArg3);
static unsigned char sub_0000000140A27CF0(UNIT* pArg1, UNIT* pArg2, unsigned int nArg3);
static bool sub_0000000140A27D90(UNIT* pArg1, int nArg2);
static bool sub_0000000140A27E70(UNIT* pArg1, UNIT* pArg2, int nArg3);
static unsigned char sub_0000000140A27FD0(UNIT* pArg1);


// 0x0000000140A26C00
void sub_0000000140A26C00(void* pArg1)
{
#line 613 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT_TEXT(sub_0000000140A29810(pArg1), "conditionsAPI");
    sub_0000000140A297B0(g_0000000149E918E0, pArg1);
    sub_0000000140A29770(pArg1);
}

// 0x0000000140A26CE0
int ConditionGetNumParams(int nArg1)
{
    switch (nArg1)
    {
    case 2:
    case 7:
        return 1;
    case 0:
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
        return 2;
    }
#line 80 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown condition detected while getting number of params.\"", sub_0000000140A29050, "Unknown condition detected while getting number of params.", nArg1);
    return 0;
}

// 0x0000000140A26D80
int sub_0000000140A26D80(void* pArg1)
{
    if (!SStrCmpI(pArg1, (void*)"IsType"))
        return 0;
    else if (!SStrCmpI(pArg1, (void*)"IsClass"))
        return 1;
    else if (!SStrCmpI(pArg1, (void*)"Desecrated"))
        return 2;
    else if (!SStrCmpI(pArg1, (void*)"MonsterTestElite"))
        return 3;
    else if (!SStrCmpI(pArg1, (void*)"ItemIsType"))
        return 4;
    else if (!SStrCmpI(pArg1, (void*)"ItemIsModType"))
        return 5;
    else if (!SStrCmpI(pArg1, (void*)"Difficulty"))
        return 6;
    else if (!SStrCmpI(pArg1, (void*)"IsDesecratedZonesEnabled"))
        return 7;
    return -1;
}

// 0x0000000140A26EA0
int sub_0000000140A26EA0(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4)
{
    switch (nArg2)
    {
    case 2:
    case 7:
#line 301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
        D2_ASSERT_ARGS(0, "false", "\"Trying to parse a parameter from a condition that doesn't support parameters.\"", sub_0000000140A291D0, "Trying to parse a parameter from a condition that doesn't support parameters.", nArg2, pArg3);
        return -1;
    case 0:
        return sub_0000000140A272F0(pArg3, (int*)pArg4);
    case 1:
        return sub_0000000140A27400(nArg1, pArg3, (int*)pArg4);
    case 3:
        return sub_0000000140A27650(pArg3, (int*)pArg4);
    case 4:
        return sub_0000000140A27760(nArg1, pArg3, (int*)pArg4);
    case 5:
        return sub_0000000140A27850(pArg3, (int*)pArg4);
    case 6:
        return sub_0000000140A279D0(pArg3, (int*)pArg4);
    }
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown condition detected while parsing param string.\"", sub_0000000140A28EE0, "Unknown condition detected while parsing param string.", nArg2, pArg3);
    return -1;
}

// 0x0000000140A26FF0
unsigned char sub_0000000140A26FF0(unsigned char nArg1, int nArg2, UNIT* pArg3, void* pArg4, int nArg5)
{
    switch (nArg2)
    {
    case 0:
        return sub_0000000140A27A80(pArg3, nArg5);
    case 1:
        return sub_0000000140A27AE0(pArg3, nArg5);
    case 2:
        return sub_0000000140A27B50(nArg1, pArg3, (UNIT*)pArg4);
    case 3:
        return ((bool(*)(void*, void*, unsigned int))sub_0000000140A27CF0)(pArg3, pArg4, nArg5);
    case 4:
        return sub_0000000140A27D90(pArg3, nArg5);
    case 5:
        return sub_0000000140A27E00(pArg3, nArg5);
    case 6:
        return sub_0000000140A27E70(pArg3, (UNIT*)pArg4, nArg5);
    case 7:
        return sub_0000000140A27FD0(pArg3);
    }
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown condition detected while evaluating.\"", sub_0000000140A28670, "Unknown condition detected while evaluating.", nArg2, nArg5);
    return 0;
}

// 0x0000000140A272F0
static int sub_0000000140A272F0(void* pArg1, int* pArg2)
{
    *pArg2 = 1;
    if (!SStrCmpI(pArg1, (void*)"player"))
        return 0;
    else if (!SStrCmpI(pArg1, (void*)"monster"))
        return 1;
    else if (!SStrCmpI(pArg1, (void*)"object"))
        return 2;
    else if (!SStrCmpI(pArg1, (void*)"missile"))
        return 3;
    else if (!SStrCmpI(pArg1, (void*)"item"))
        return 4;
    else if (!SStrCmpI(pArg1, (void*)"roomtile"))
        return 5;
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown unit type while parsing param string.\"", sub_0000000140A287E0, "Unknown unit type while parsing param string.", pArg1);
    return -1;
}

// 0x0000000140A27400
static int sub_0000000140A27400(unsigned char nArg1, void* pArg2, int* pArg3)
{
    *pArg3 = 1;
    D2DataTablesStrc_in27400* dataTable = (D2DataTablesStrc_in27400*)((const D2DataTablesStrc_in27400*)DataTablesGetInstance(nArg1));
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT(dataTable->hPlayerClassCodeIdx);
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT(dataTable->hMonsterStatsIdx);
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT(dataTable->hMissileStatsIdx);
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT(dataTable->hItemIdx);
    if (dataTable->hPlayerClassCodeIdx && strlen((const char*)pArg2) <= 4)
    {
        int nLocal1;
        sub_0000000140A27130(pArg2, &nLocal1);
        int nLocal2 = FOG_GetLinkIndexByCode(dataTable->hPlayerClassCodeIdx, nLocal1, 0);
        if (nLocal2 >= 0)
            return nLocal2;
    }
    if (dataTable->hMonsterStatsIdx)
    {
        int nLocal3 = sub_00000001419D9380(dataTable->hMonsterStatsIdx, pArg2, 0);
        if (nLocal3 >= 0)
            return nLocal3;
    }
    if (dataTable->hMissileStatsIdx)
    {
        int nLocal4 = sub_00000001419D9380(dataTable->hMissileStatsIdx, pArg2, 0);
        if (nLocal4 >= 0)
            return nLocal4;
    }
    if (dataTable->hItemIdx && strlen((const char*)pArg2) <= 4)
    {
        int nLocal5;
        sub_0000000140A27130(pArg2, &nLocal5);
        int nLocal6 = DATATBLS_GetItemIdFromItemCode(nArg1, nLocal5);
        if (nLocal6 >= 0)
            return nLocal6;
    }
#line 168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown unit class while parsing param string.\"", sub_0000000140A28940, "Unknown unit class while parsing param string.", pArg2);
    return -1;
}

// 0x0000000140A27650
static int sub_0000000140A27650(void* pArg1, int* pArg2)
{
    *pArg2 = 1;
    if (!SStrCmpI(pArg1, (void*)"unique"))
        return 8;
    else if (!SStrCmpI(pArg1, (void*)"champion"))
        return 4;
    else if (!SStrCmpI(pArg1, (void*)"super"))
        return 2;
    else if (!SStrCmpI(pArg1, (void*)"minion"))
        return 16;
    else if (!SStrCmpI(pArg1, (void*)"herald"))
        return 512;
    else if (!SStrCmpI(pArg1, (void*)"heraldminion"))
        return 0x400;
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown monster elite type while parsing param string.\"", sub_0000000140A28D60, "Unknown monster elite type while parsing param string.", pArg1);
    return -1;
}

// 0x0000000140A27760
static int sub_0000000140A27760(unsigned char nArg1, void* pArg2, int* pArg3)
{
    *pArg3 = 1;
    D2DataTablesStrc* dataTable = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT(dataTable->hItemTypesIdx);
    if (dataTable->hItemTypesIdx && strlen((const char*)pArg2) <= 4)
    {
        int nLocal1;
        sub_0000000140A27130(pArg2, &nLocal1);
        int nLocal2 = FOG_GetLinkIndexByCode(dataTable->hItemTypesIdx, nLocal1, 0);
        if (nLocal2 >= 0)
            return nLocal2;
    }
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown item type while parsing param string.\"", sub_0000000140A287E0, "Unknown item type while parsing param string.", pArg2);
    return -1;
}

// 0x0000000140A27850
static int sub_0000000140A27850(void* pArg1, int* pArg2)
{
    *pArg2 = 1;
    if (!SStrCmpI(pArg1, (void*)"unique"))
        return 7;
    else if (!SStrCmpI(pArg1, (void*)"set"))
        return 5;
    else if (!SStrCmpI(pArg1, (void*)"rare"))
        return 6;
    else if (!SStrCmpI(pArg1, (void*)"magic"))
        return 4;
    else if (!SStrCmpI(pArg1, (void*)"crafted"))
        return 8;
    else if (!SStrCmpI(pArg1, (void*)"lowquality"))
        return 1;
    else if (!SStrCmpI(pArg1, (void*)"normal"))
        return 2;
    else if (!SStrCmpI(pArg1, (void*)"hiquality"))
        return 3;
    else if (!SStrCmpI(pArg1, (void*)"tempered"))
        return 9;
#line 269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown item mod type while parsing param string.\"", sub_0000000140A28AA0, "Unknown item mod type while parsing param string.", pArg1);
    return -1;
}

// 0x0000000140A279D0
static int sub_0000000140A279D0(void* pArg1, int* pArg2)
{
    *pArg2 = 1;
    if (!SStrCmpI(pArg1, (void*)"normal"))
        return 0;
    else if (!SStrCmpI(pArg1, (void*)"nightmare"))
        return 1;
    else if (!SStrCmpI(pArg1, (void*)"hell"))
        return 2;
#line 290 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown difficulty level while parsing param string.\"", sub_0000000140A28C00, "Unknown difficulty level while parsing param string.", pArg1);
    return -1;
}

// 0x0000000140A27A80
static bool sub_0000000140A27A80(void* pArg1, int nArg2)
{
    if (!pArg1)
    {
        return false;
    }
    if (nArg2 < 0 || nArg2 >= 6)
    {
        return false;
    }
    return UnitGetType((UNIT*)pArg1) == nArg2;
}

// 0x0000000140A27AE0
static bool sub_0000000140A27AE0(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return false;
    if (nArg2 < 0)
        return false;
    return UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp", 358) == nArg2;
}

// 0x0000000140A27B50
static bool sub_0000000140A27B50(unsigned char nArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (!pArg2)
        return false;
    UNIT* pLocal1 = pArg2;
    int nLocal2 = UnitGetType(pLocal1);
    if (nLocal2 == 3 || nLocal2 == 4)
        pLocal1 = pArg3;
    if (!pLocal1)
        return false;
    nLocal2 = UnitGetType(pLocal1);
    if (nLocal2 == 1)
        return ((bool(*)(void*))sub_0000000140ADC090)(pLocal1);
    else if (nLocal2 == 0)
    {
        ROOM* pLocal3 = UnitGetRoom(pLocal1);
        if (pLocal3)
        {
            int nLocal4 = RoomGetLevelID(pLocal3);
            if (nLocal4 > 0 && nLocal4 < DataTablesGetNumLevels(nArg1))
            {
                if (UnitTestFlagEx(pLocal1, 0x4000000))
                {
                    if (sub_0000000140A29810(g_0000000149E918E0))
                    {
                        Object_140A27B50* pLocal5 = (Object_140A27B50*)sub_0000000140A29850(g_0000000149E918E0);
                        return pLocal5->Slot1(pLocal1, nLocal4);
                    }
                    return false;
                }
                else
                {
                    if (sub_0000000140A29810(g_0000000149E918F0))
                    {
                        Object_140A27B50_1* pLocal6 = (Object_140A27B50_1*)sub_0000000140A29850(g_0000000149E918F0);
                        return pLocal6->Slot1(pLocal1, nLocal4);
                    }
                    return false;
                }
            }
        }
    }
    return false;
}

// 0x0000000140A27CF0
static unsigned char sub_0000000140A27CF0(UNIT* pArg1, UNIT* pArg2, unsigned int nArg3)
{
    if (!pArg1)
        return 0;
    UNIT* pLocal1 = pArg1;
    int nLocal2 = UnitGetType(pLocal1);
    if (nLocal2 == 3 || nLocal2 == 4)
        pLocal1 = pArg2;
    if (!pLocal1)
        return 0;
    nLocal2 = UnitGetType(pLocal1);
    if (nLocal2 != 1)
        return 0;
    if ((int)nArg3 < 0)
        return 0;
    return MonsterUniqueTestFlag(pLocal1, (unsigned short)nArg3);
}

// 0x0000000140A27D90
static bool sub_0000000140A27D90(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return false;
    if (UnitGetType(pArg1) != 4)
        return false;
    if (nArg2 <= 0)
        return false;
    return ITEMSGetType(pArg1) == nArg2;
}

// 0x0000000140A27E70
static bool sub_0000000140A27E70(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    if (!pArg1)
        return false;
    if (nArg3 < 0 || nArg3 > 2)
        return false;
    UNIT* pLocal1 = pArg1;
    int nLocal2 = UnitGetType(pLocal1);
    if (nLocal2 == 3 || nLocal2 == 4)
        pLocal1 = pArg2;
    if (!pLocal1)
        return false;
    int nLocal3 = -1;
    if (UnitTestFlagEx(pLocal1, 0x4000000))
    {
        if (sub_0000000140A29810(g_0000000149E918E0))
        {
            Object_140A27E70* pLocal4 = (Object_140A27E70*)sub_0000000140A29850(g_0000000149E918E0);
            nLocal3 = pLocal4->Slot2(pLocal1);
        }
    }
    else if (sub_0000000140A29810(g_0000000149E918F0))
    {
        Object_140A27E70_1* pLocal5 = (Object_140A27E70_1*)sub_0000000140A29850(g_0000000149E918F0);
        nLocal3 = pLocal5->Slot2(pLocal1);
    }
    return nLocal3 == nArg3;
}

// 0x0000000140A27FD0
static unsigned char sub_0000000140A27FD0(UNIT* pArg1)
{
    if (!pArg1)
        return 0;
    bool bLocal1 = false;
    if (UnitTestFlagEx(pArg1, 0x4000000))
    {
        if (sub_0000000140A29810(g_0000000149E918E0))
        {
            Object_140A27FD0* pLocal2 = (Object_140A27FD0*)sub_0000000140A29850(g_0000000149E918E0);
            bLocal1 = pLocal2->Slot3(pArg1);
        }
    }
    else if (sub_0000000140A29810(g_0000000149E918F0))
    {
        Object_140A27FD0_1* pLocal3 = (Object_140A27FD0_1*)sub_0000000140A29850(g_0000000149E918F0);
        bLocal1 = pLocal3->Slot3(pArg1);
    }
    return bLocal1;
}

