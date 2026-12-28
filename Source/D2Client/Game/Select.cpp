// Source/D2Client/Game/Select.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 43 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Assert.h"
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2UI/UISystem.h"
#include "D2Client/GamePrivate.h"

#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

struct Array_14048CD30;
struct D2AssertSite;
struct D2LootFilterRuleStrc;
struct D2UIManagerStrc;
struct DynamicPath_1400EA5E0;
struct Element_14048CD30;
struct Group_140489D40_4;
struct Group_140489D40_6;
struct Group_140489D40_7;
struct Obj1400E9810;
struct Object_14033A3B0;
struct Object_140488B70;
struct Object_140488E00;
struct Object_140488EC0;
struct Object_140488EF0;
struct Object_140488F20;
struct Object_140488F20_1;
struct Object_140488F20_2;
struct Object_140488FD0;
struct Object_140489010;
struct Object_140489340;
struct Object_140489340_1;
struct Object_140489340_2;
struct Object_140489440;
struct Object_140489440_1;
struct Object_140489440_2;
struct Object_140489440_3;
struct Object_140489B00;
struct Object_140489B00_1;
struct Object_140489F30;
struct Object_140489F30_1;
struct Object_14048A6E0_1;
struct Object_14048ADA0;
struct Object_14048C3E0;
struct Object_14048C4A0;
struct Object_14048C4A0_1;
struct Object_14048CE10;
struct Object_14048D020;
struct Object_14048D4C0;
struct Object_14090BA80;
struct Object_1409F7650_1;
struct Object_140AE6180;
struct TargetingController;
struct VerifySite;
struct sub_000000014048CB30_Pair;


struct Array_14048CD30
{
    Element_14048CD30& operator[](unsigned long long);   // 0x000000014048CD30
    void* _unk0x00[1];
};
struct D2LootFilterRuleStrc
{
    char _unk0x00[0x8];
};
struct DynamicPath_1400EA5E0 {
    unsigned char pad00[8];
    int nX;   // 0x08
    int nY;   // 0x0C
};
struct Group_140489D40_4
{
    unsigned int nLocal4;
    unsigned int nLocal5;
};
struct Group_140489D40_6
{
    unsigned int nLocal6;
    unsigned int nLocal9;
};
struct Group_140489D40_7
{
    unsigned int nLocal7;
    unsigned int nLocal8;
};
struct Obj1400E9810
{
    bool b0;
    bool b1;
    char pad2[0xA];
    short nC;
    short nE;
};
struct Object_140488B70
{
    void* p00;                          // 0x00
};
struct Object_140488E00
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140488EC0
{
    char _unk0x00[0xC];
    short n0C;                              // 0x0C
};
struct Object_140488EF0
{
    char _unk0x00[0xE];
    short n0E;                          // 0x0E
};
struct Object_140488F20
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140488F20_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140488F20_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140488FD0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140489010
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140489340
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140489340_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140489340_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140489440
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};
struct Object_140489440_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140489440_2
{
    char _unk0x00[0x3C];
    unsigned char a3C[75];
    unsigned char n87;                  // 0x87
};
struct Object_140489440_3
{
    char _unk0x00[0x4];
    unsigned char a04[1];
};
struct Object_140489B00
{
    int n00;                            // 0x00
};
struct Object_140489B00_1
{
    int n00;                            // 0x00
};
struct Object_140489F30
{
    void* _unk0x00[3];
};
struct Object_140489F30_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14048A6E0_1
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    UNIT* p10;                              // 0x10
    void* _unk0x18[1];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
    void* _unk0x30[6];
};
struct Object_14048ADA0
{
    char _unk0x00[0xC];
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};
struct Object_14048C3E0
{
    char _unk0x00[0x8];
};
struct Object_14048C4A0
{
    long long n00;                      // 0x00
};
struct Object_14048C4A0_1
{
    char _unk0x00[1];
};
struct Object_14048CE10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14048D020
{
    char _unk0x00[0x1F60];
    bool b1F60;                             // 0x1F60
};
struct Object_14048D4C0
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
};
struct Object_140AE6180
{
    void* _unk0x00[3];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    Object_14048A6E0_1* p28;                // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
struct sub_000000014048CB30_Pair
{
    sub_000000014048CB30_Pair(int const&, int const&);   // 0x000000014048CB30
    void* _unk0x00[1];
};

extern char g_0000000149D56C50[];   // 0x0000000149D56C50
extern void* g_0000000149D2BAB0;   // 0x0000000149D2BAB0
extern int g_00000001499557E0;   // 0x00000001499557E0
extern char g_0000000145BF2A98[];   // 0x0000000145BF2A98
extern char g_0000000149955A88[];   // 0x0000000149955A88
extern char g_0000000149D56CEC[];   // 0x0000000149D56CEC
extern void* g_0000000149D56CF0;   // 0x0000000149D56CF0
extern int g_0000000145BF2B30[];   // 0x0000000145BF2B30
extern int g_0000000145BF2B58[];   // 0x0000000145BF2B58
extern int g_0000000145BF2B80[];   // 0x0000000145BF2B80


void* sub_00000001409A2E60(unsigned char, ROOM*, int, int, int (*)(bool, void*, void*), void*, int, int);   // 0x00000001409A2E60

static void sub_0000000140489340(int nArg1);
static void SELECT_SetHoverUnit(unsigned int nArg1, void* pArg2);
static int SELECT_CheckWarpTileHover(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, UNIT* pArg6, int* pArg7);
static void SELECT_AdjustCursorPerspective(int* pArg1, int* pArg2);
static int sub_0000000140489B00(Object_140489B00* pArg1, Object_140489B00_1* pArg2);
static int SELECT_CheckDoorSideA(UNIT* pOther, UNIT* pUnit);
static int SELECT_CheckDoorSideB(void* pArg1, void* pArg2);
static int SELECT_GetDistanceSquared(UNIT* pUnit1, UNIT* pUnit2);
static int sub_0000000140489ED0(int nArg1, int nArg2, UNIT* pArg3);
static int sub_000000014048A660(unsigned char nArg1, UNIT* pArg2, void* pArg3);
static void* SELECT_FindSkillTarget(unsigned char nArg1, void* pArg2, UNIT* pArg3, int* pArg4, int* pArg5, D2SkillsTxt* pArg6);
static int SELECT_IsMonsterUnit(unsigned char nArg1, void* pArg2, void* pArg3);
static void* SELECT_FindAdjacentTarget(unsigned char nArg1, UNIT* pArg2, D2SkillsTxt* pArg3);
static void* sub_000000014048ACB0(UNIT* pArg1, int* pArg2, int* pArg3);
static unsigned char sub_000000014048B910(void* pArg1, void** pArg2, void** pArg3);
static void sub_000000014048B9C0(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, long long nArg3, void* pArg4);
static void sub_000000014048BE60(void** pArg1, void** pArg2, void* pArg3);
static void* sub_000000014048BF80(void* pArg1, void* pArg2, void* pArg3, void* pArg4);
static void* sub_000000014048C090(void* pArg1, void* pArg2, void* pArg3);
static void sub_000000014048C230(void** pArg1, long long nArg2, long long nArg3, void** pArg4, void* pArg5);
static void sub_000000014048C4A0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);
static void sub_000000014048C640(void* pFirst, void* pSecond, void* pThird);
static void sub_000000014048C690(void* pArg1, void* pArg2, void* pArg3);
static void sub_000000014048C780(void** pArg1, void** pArg2, void* pArg3);
static void sub_000000014048C850(void* pArg1, void* pArg2, void* pArg3);
static void sub_000000014048C930(void* pArg1, void* pArg2, void* pArg3);
static bool sub_000000014048CE10(Object_14048CE10* pArg1, void* pArg2, void* pArg3);

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140488B70
void sub_0000000140488B70(void* pArg1)
{
    sub_000000014048D3E0((Object_14048D3E0*)pArg1);
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (sub_0000000140489B00((Object_140489B00*)(&nLocal1), (Object_140489B00_1*)(&nLocal2)))
    {
        return;
    }
    void* pLocal3 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal3)
    {
        return;
    }
    void* pLocal4 = UnitGetRoom((UNIT*)pLocal3);
    if (!pLocal4)
    {
        return;
    }
    int nLocal6;
    void* pLocal5;
    RoomGetClientRooms((ROOM*)((Object_14090BA80*)pLocal4), (ROOM***)(&pLocal5), &nLocal6);
    unsigned int nLocal7 = 0;
    for (; nLocal7 < (unsigned int)nLocal6; ++nLocal7)
    {
        void* pLocal8 = sub_000000014090E170((void*)((long long*)pLocal5)[nLocal7]);
        void* pLocal9 = 0;
        int nLocal10 = 0;
        for (; pLocal8; pLocal8 = sub_00000001409F4150((UNIT*)pLocal8))
        {
            if (pLocal9 == pLocal8)
            {
                break;
            }
            pLocal9 = pLocal8;
            int nLocal11 = nLocal10;
            ++nLocal10;
            if (nLocal11 > 0x7530)
            {
#line 861 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp"
                BC_VERIFY_WITH(false, "0", "\"Far too many units on screen\"", sub_000000014048B790, "Far too many units on screen");
                break;
            }
            if (!sub_000000014039DE50(pLocal8, nLocal1, nLocal2))
            {
                continue;
            }
            sub_000000014048D5D0(pArg1, &pLocal8);
        }
    }
    void* pLocal13;
    void* pLocal12 = ((Object_140488B70*)&((sub_000000014048CB30_Pair*)(&pLocal13))->sub_000000014048CB30_Pair::sub_000000014048CB30_Pair(*(int const*)(&nLocal1), *(int const*)(&nLocal2)))->p00;
    void* pLocal14 = pLocal12;
    void* pLocal15 = sub_000000014048D490(pArg1);
    void* pLocal16 = sub_000000014048D3C0(pArg1);
    sub_000000014048C930(pLocal16, pLocal15, pLocal14);
    void* pLocal17 = sub_000000014048D490(pArg1);
    void* pLocal18 = sub_000000014048D490(pArg1);
    void* pLocal19 = sub_000000014048D3C0(pArg1);
    void* pLocal20 = sub_000000014048C9E0(pLocal19, pLocal18);
    sub_000000014048D4C0((Object_14048D4C0*)pArg1, pLocal20, pLocal17);
}

// 0x0000000140488E00
void* sub_0000000140488E00(unsigned int nArg1)
{
    if (((Object_140488E00*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)nArg1))->n00)
    {
        int nLocal1 = ((Object_140488E00*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)nArg1))->n04;
        int nLocal2 = ((Object_140488E00*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)nArg1))->n08;
        void* pLocal3 = UnitGetFromId(nLocal2, nLocal1);
        if (!pLocal3 || !CUNIT_IsUnitSelectable(pLocal3, 0, 0, -1, -1))
        {
            SELECT_ClearSelection(nArg1);
            return 0;
        }
        else
        {
            return pLocal3;
        }
    }
    else
    {
        return 0;
    }
}

// 0x0000000140488EC0
int sub_0000000140488EC0(unsigned int nArg1)
{
    return ((Object_140488EC0*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n0C;
}

// 0x0000000140488EF0
int sub_0000000140488EF0(unsigned int nArg1)
{
    return ((Object_140488EF0*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n0E;
}

// 0x0000000140488F20
void SELECT_RefreshHoverUnit(int nArg1, void* pArg2)
{
    if (pArg2)
    {
        if (CUNIT_IsUnitSelectable(pArg2, 0, 0, -1, -1))
        {
            ((Object_140488F20*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1))->n01 = 0;
            SELECT_SetHoverUnit((unsigned int)nArg1, pArg2);
            ((Object_140488F20_1*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1))->n01 = 1;
        }
        else
            SELECT_ClearSelection(nArg1);
        return;
    }
    ((Object_140488F20_2*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1))->n01 = 1;
    sub_0000000140489340(nArg1);
}

// 0x0000000140488FD0
void SELECT_ClearSelection(int nArg1)
{
    ((Object_140488FD0*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1))->n01 = 0;
    sub_0000000140489340(nArg1);
}

// 0x0000000140489010
void sub_0000000140489010(int nArg1)
{
    ((Object_140489010*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1))->n01 = 0;
}

// 0x0000000140489040
void* sub_0000000140489040(int nArg1, void* pArg2, UNIT* pArg3, int* pArg4, int* pArg5, int nArg6, int nArg7)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg2);
    UNIT* pLocal2 = UnitGetControl(nArg1);
    if (pArg3 && !UnitGetType(pArg3) && UnitIsDead(pArg3))
        return pArg3;
    if (pArg3 && !(((unsigned char*)&pLocal1->anFlags)[3] & gdwBitMasks[0]) && UnitIsDead(pArg3))
    {
        SELECT_SetHoverUnit((unsigned int)nArg1, nullptr);
        *pArg4 = UnitGetGameX(pArg3);
        *pArg5 = UnitGetGameY(pArg3);
        pArg3 = nullptr;
    }
    if (!pArg3 && *pArg4 == UnitGetGameX(pLocal2) && *pArg5 == UnitGetGameY(pLocal2))
        sub_0000000140704840(pLocal2, pArg4, pArg5);
    if (sub_00000001409F68C0(pLocal2) && nArg6 & 8 && nArg6 & 1 && !(nArg6 & 0x20) && !(nArg6 & 0x400))
        return pArg3;
    if (sub_000000014070C7A0(pLocal2, pArg2))
        return pArg3;
    if (nArg7 != 0)
    {
        if (((unsigned char*)&pLocal1->anFlags)[2] & gdwBitMasks[6])
            return SELECT_FindSkillTarget(GameGetVersion(), pArg2, pArg3, pArg4, pArg5, pLocal1);
        if (!pArg3 && ((unsigned char*)&pLocal1->anFlags)[2] & gdwBitMasks[5])
            return SELECT_FindAdjacentTarget(GameGetVersion(), pLocal2, pLocal1);
        if (((unsigned char*)&pLocal1->anFlags)[2] & gdwBitMasks[7])
            return sub_000000014048ACB0(pArg3, pArg4, pArg5);
    }
    return pArg3;
}

// 0x0000000140489340
static void sub_0000000140489340(int nArg1)
{
    if (*(unsigned char*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1))
    {
        int nLocal1;
        if ((nLocal1 = ((Object_140489340*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1))->n04) != 5)
        {
        }
        else
        {
            int nLocal2 = ((Object_140489340_1*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1))->n04;
            int nLocal3 = ((Object_140489340_2*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1))->n08;
            UNIT* pLocal4 = (UNIT*)UnitGetFromId(nLocal3, nLocal2);
            if (pLocal4)
            {
                int nLocal5 = UnitGetClassEx(pLocal4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp"), 102);
                ROOM* pLocal6 = UnitGetRoom(pLocal4);
                sub_000000014090D5D0(pLocal6, nLocal5);
                sub_000000014048E1E0((int*)g_0000000149D2BAB0);
            }
        }
        *(unsigned char*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1) = 0;
    }
}

// 0x0000000140489440
static void SELECT_SetHoverUnit(unsigned int nArg1, void* pArg2)
{
    if (((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n01)
    {
        return;
    }
    unsigned char nLocal1 = 0;
    if (pArg2)
    {
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp"
        BC_VERIFY_TEXT(CUNIT_IsUnitSelectable(pArg2, 0, 0, -1, -1), "UnitTestSelect(hUnit, 0, 0, EINPUT_NONE)");
        int nLocal2 = UnitGetType((UNIT*)pArg2);
        int nLocal3 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 127);
        if (((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n00 && nLocal2 == ((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n04 && nLocal3 == ((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n08)
        {
            nLocal1 = 1;
        }
    }
    if (!nLocal1)
    {
        sub_0000000140489340(nArg1);
    }
    if (!pArg2)
    {
        sub_0000000140489340(nArg1);
        return;
    }
    int nLocal4 = UnitGetType((UNIT*)pArg2);
    ((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n04 = nLocal4;
    int nLocal5 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 147);
    ((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n08 = nLocal5;
    ((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n00 = 1;
    switch (((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n04)
    {
    case 2:
    {
        if (sub_00000001409F8BB0((UNIT*)pArg2) && (UnitGetMode((UNIT const*)pArg2) == 5 || UnitGetMode((UNIT const*)pArg2) == 2))
        {
            void* pLocal6 = UnitGetRoom((UNIT*)pArg2);
                Object_140489440_1 tLocal7;
            UNITS_GetCoords((UNIT*)pArg2, (D2CoordStrc*)((Object_1409F7650_1*)(&tLocal7)));
            int nLocal8 = GetCachedSizeX((UNIT*)pArg2);
            int nLocal9 = sub_00000001409F7240((UNIT*)pArg2);
            if (!COLLISION_CheckMaskWithSizeXY((ROOM*)pLocal6, tLocal7.n00, tLocal7.n04, nLocal8, nLocal9, 0x8180))
            {
                UNITS_ChangeAnimMode(pArg2, 2);
            }
            else
            {
                UNITS_ChangeAnimMode(pArg2, 5);
            }
        }
        break;
    }
    case 5:
    {
        if (!nLocal1)
        {
            int nLocal10 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 181);
            void* pLocal11 = UnitGetRoom((UNIT*)pArg2);
            DUNGEON_UpdateWarpRoomSelect(pLocal11, nLocal10);
            sub_000000014048E1E0((int*)g_0000000149D2BAB0);
        }
        break;
    }
    case 1:
    {
        if (!nLocal1)
        {
            unsigned short nLocal12 = (unsigned short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 190);
            int nLocal13 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 192);
            unsigned char nLocal14 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140489440_2* pLocal15 = (Object_140489440_2*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal14, nLocal13));
            if (!pLocal15)
            {
                break;
            }
            int nLocal16 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 197);
            unsigned char nLocal17 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140489440_3* pLocal18 = (Object_140489440_3*)((void*)sub_00000001403A83B0(nLocal17, nLocal16));
            if (!pLocal18)
            {
                break;
            }
            if (!(pLocal15->a3C[1] & ((int*)gdwBitMasks)[0]) && pLocal15->n87 != 1 && pLocal18->a04[1] & ((int*)gdwBitMasks)[1])
            {
                if (!(pLocal18->a04[2] & ((int*)gdwBitMasks)[1]))
                {
                    ((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n0E = nLocal12;
                }
                ((Object_140489440*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n0C = nLocal12;
            }
        }
    }
    }
}

// 0x0000000140489940
static int SELECT_CheckWarpTileHover(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, UNIT* pArg6, int* pArg7)
{
    if (UnitGetType(pArg6) != 5)
        return 0;
    if (sub_000000014039DD20(pArg6, nArg2, nArg3) && sub_000000014039DD20(pArg6, nArg4, nArg5) && sub_00000001409F68C0(pArg1) && sub_0000000140368340())
    {
        if ((unsigned int)sub_0000000140369110() < sub_0000000140369150())
        {
            sub_0000000140369170(sub_0000000140369110() + 500);
            return 1;
        }
        if (*pArg7 == 0)
        {
            sub_0000000140369170(sub_0000000140369110() + 500);
            *pArg7 = 1;
        }
        return 0;
    }
    return 0;
}

// 0x0000000140489A20
static void SELECT_AdjustCursorPerspective(int* pArg1, int* pArg2)
{
    if (sub_00000001416CC9D0())
    {
        *pArg2 = -(*pArg2 / 40) + *pArg2;
        int nLocal1 = g_00000001499557E0 / 2;
        int nLocal2 = -(*pArg2 / 4 - 40);
        *pArg1 = (*pArg1 - nLocal1) * nLocal2 / nLocal1 + *pArg1;
    }
    int nLocal3 = sub_00000001403F3050();
    int nLocal4 = *pArg1;
    *pArg1 = nLocal4 + nLocal3;
    int nLocal5 = sub_00000001403F3070();
    int nLocal6 = *pArg2;
    *pArg2 = nLocal6 + nLocal5;
}

// 0x0000000140489B00
static int sub_0000000140489B00(Object_140489B00* pArg1, Object_140489B00_1* pArg2)
{
    pArg1->n00 = sub_0000000140536C90();
    pArg2->n00 = sub_0000000140536CA0();
    if (!sub_0000000140336790() && (pArg2->n00 > INV_GetScreenHeightMinusPanel() || !sub_0000000140536030()))
    {
        SELECT_SetHoverUnit((unsigned int)(UnitGetControlIndex()), 0);
        return 1;
    }
    if (sub_0000000140336790())
    {
        if (!sub_00000001405130C0((char*)sub_0000000140512880()))
        {
            return 1;
        }
    }
    else
    {
        if (sub_000000014048CFD0(sub_000000014158F8B0()))
        {
            return 1;
        }
    }
    if (UISystem::GetRenderingToHD())
    {
        sub_00000001403684A0((Object_1403684A0_1*)pArg1, (Object_1403684A0_2*)pArg2);
    }
    else
    {
        void* pLocal1;
        *(int*)((char*)&pLocal1 + 0) = pArg1->n00;
        *(int*)((char*)&pLocal1 + 4) = pArg2->n00;
        void* pLocal2 = sub_0000000141003D30(pLocal1);
        pArg1->n00 = *(int*)((char*)&pLocal2 + 0);
        pArg2->n00 = *(int*)((char*)&pLocal2 + 4);
        SELECT_AdjustCursorPerspective((int*)pArg1, (int*)pArg2);
    }
    return 0;
}

// 0x0000000140489C20
static int SELECT_CheckDoorSideA(UNIT* pOther, UNIT* pUnit)
{
    unsigned int nMode = UnitGetMode(pUnit);
    if (nMode != 0)
        return 0;
    UNIT* pPlayer = UnitGetControl(UnitGetControlIndex());
    D2CoordStrc tPlayer;
    if (pPlayer)
        UNITS_GetCoords(pPlayer, &tPlayer);
    else
    {
        tPlayer.nX = 0;
        tPlayer.nY = 0;
    }
    D2CoordStrc tOther;
    UNITS_GetCoords(pOther, &tOther);
    D2CoordStrc tUnit;
    UNITS_GetCoords(pUnit, &tUnit);
    void* pRecord = UNITS_GetObjectTxtRecordFromObject(pUnit);
    if (*(unsigned char*)((char*)pRecord + 0xfc) == 1)
    {
        if (((unsigned int)tUnit.nY > tOther.nY && (unsigned int)tUnit.nY < tPlayer.nY) ||
            ((unsigned int)tUnit.nY < tOther.nY && (unsigned int)tUnit.nY > (unsigned int)tPlayer.nY))
        {
        }
        else
            return 1;
    }
    else
    {
        if (((unsigned int)tUnit.nX < tOther.nX && (unsigned int)tUnit.nX > tPlayer.nX) ||
            ((unsigned int)tUnit.nX > tOther.nX && (unsigned int)tUnit.nX < (unsigned int)tPlayer.nX))
        {
        }
        else
            return 1;
    }
    return 0;
}

// 0x0000000140489D40
static int SELECT_CheckDoorSideB(void* pArg1, void* pArg2)
{
    int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    if (nLocal1)
    {
        return 0;
    }
    D2ObjectsTxt* pLocal2 = (D2ObjectsTxt*)UNITS_GetObjectTxtRecordFromObject((UNIT*)pArg1);
    void* pLocal3 = UnitGetControl(UnitGetControlIndex());
    Group_140489D40_4 tGroup4;
    if (pLocal3)
    {
        UNITS_GetCoords((UNIT*)pLocal3, (D2CoordStrc*)((Object_1409F7650_1*)(&tGroup4.nLocal4)));
    }
    else
    {
        tGroup4.nLocal4 = 0;
        tGroup4.nLocal5 = 0;
    }
    Group_140489D40_6 tGroup6;

    UNITS_GetCoords((UNIT*)pArg1, (D2CoordStrc*)((Object_1409F7650_1*)(&tGroup6.nLocal6)));
    Group_140489D40_7 tGroup7;
    UNITS_GetCoords((UNIT*)pArg2, (D2CoordStrc*)((Object_1409F7650_1*)(&tGroup7.nLocal7)));
    if (pLocal2->nFC == 1)
    {
        if ((tGroup7.nLocal8 > tGroup6.nLocal9 && tGroup6.nLocal9 > tGroup4.nLocal5) || (tGroup7.nLocal8 < tGroup6.nLocal9 && tGroup6.nLocal9 < tGroup4.nLocal5))
        {
            return 1;
        }
    }
    else
    {
        if ((tGroup7.nLocal7 < tGroup6.nLocal6 && tGroup6.nLocal6 < tGroup4.nLocal4) || (tGroup7.nLocal7 > tGroup6.nLocal6 && tGroup6.nLocal6 > tGroup4.nLocal4))
        {
            return 1;
        }
    }
    return 0;
}

// 0x0000000140489E50
static int SELECT_GetDistanceSquared(UNIT* pUnit1, UNIT* pUnit2)
{
    int nDx = UNITS_GetClientCoordX(pUnit1) - UNITS_GetClientCoordX(pUnit2);
    int nDy = UNITS_GetClientCoordY(pUnit1) - UNITS_GetClientCoordY(pUnit2);
    return nDx * nDx + nDy * nDy;
}

// 0x0000000140489ED0
static int sub_0000000140489ED0(int nArg1, int nArg2, UNIT* pArg3)
{
    int nLocal1 = UNITS_GetClientCoordX(pArg3) - nArg1;
    int nLocal2 = UNITS_GetClientCoordY(pArg3) - nArg2;
    return nLocal1 * nLocal1 + nLocal2 * nLocal2;
}

// 0x0000000140489F30
void SelectUpdate(int nArg1)
{
    Object_140489F30 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145BF2A98, 1);
    unsigned char nLocal2 = 1;
    Object_140489F30_1* pLocal3 = (Object_140489F30_1*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)(unsigned int)nArg1);
    if (pLocal3->n01)
    {
        nLocal2 = 0;
    }
    int nLocal4 = 0;
    int nLocal5 = 0;
    if (sub_0000000140489B00((Object_140489B00*)(&nLocal4), (Object_140489B00_1*)(&nLocal5)) && nLocal2)
    {
        SELECT_SetHoverUnit((unsigned int)nArg1, 0);
        nLocal2 = 0;
    }
    void* pLocal6 = sub_0000000140488E00(nArg1);
    if (!sub_0000000140336790() && pLocal6)
    {
        int nLocal7 = sub_000000014036B430();
        int nLocal8 = nLocal5;
        int nLocal9 = nLocal4;
        if (CUNIT_IsUnitSelectable(pLocal6, nLocal9, nLocal8, nLocal7, -1) && nLocal2 && (UnitGetType((UNIT*)pLocal6) != 4 || !sub_00000001404892D0()))
        {
            SELECT_SetHoverUnit((unsigned int)nArg1, pLocal6);
            nLocal2 = 0;
        }
    }
    void* pLocal10 = UnitGetControl(nArg1);
    if (!pLocal10)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    void* pLocal11 = UnitGetRoom((UNIT*)pLocal10);
    if (!pLocal11)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    if (g_0000000149D56CF0 != pLocal11)
    {
        *(int*)g_0000000149D56CEC = 1;
    }
    g_0000000149D56CF0 = pLocal11;
    int nLocal12 = UnitGetGameX((UNIT*)pLocal10);
    int nLocal13 = UnitGetGameY((UNIT*)pLocal10);
    sub_00000001409D1500(&nLocal12, &nLocal13);
    void* pLocal14 = 0;
    sub_00000001405E74B0_ResetTargets((TargetingController*)sub_00000001403A8AB0(sub_000000014051D4C0()));
    void* pLocal15;
    int nLocal16;
    RoomGetClientRooms((ROOM*)((Object_14090BA80*)pLocal11), (ROOM***)(&pLocal15), &nLocal16);
    unsigned int nLocal17 = 0;
    for (; nLocal17 < (unsigned int)nLocal16; ++nLocal17)
    {
        void* pLocal18 = sub_000000014090E170((void*)((long long*)pLocal15)[nLocal17]);
        void* pLocal19 = 0;
        int nLocal20 = 0;
        for (; pLocal18; pLocal18 = sub_00000001409F4150((UNIT*)pLocal18))
        {
            int nLocal21 = UnitGetType((UNIT*)pLocal18);
            if (nLocal21 == 3)
            {
                continue;
            }
            if (pLocal19 == pLocal18)
            {
                break;
            }
            pLocal19 = pLocal18;
            int nLocal22 = nLocal20;
            ++nLocal20;
            if (nLocal22 > 0x7530)
            {
#line 622 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp"
                BC_VERIFY_WITH(false, "0", "\"Far too many units on screen\"", sub_000000014048B790, "Far too many units on screen");
                break;
            }
            if (pLocal18 == pLocal10)
            {
                continue;
            }
            if (SELECT_CheckWarpTileHover(pLocal10, nLocal12, nLocal13, nLocal4, nLocal5, (UNIT*)pLocal18, (int*)g_0000000149D56CEC))
            {
                continue;
            }
            if (UnitGetType((UNIT*)pLocal18) == 4 && sub_00000001404892D0())
            {
                unsigned char nLocal23 = sub_0000000140336790() ? (unsigned char)sub_000000014048D020((Object_14048D020*)sub_000000014051D4C0()) : sub_00000001404032B0(12);
                if (!nLocal23)
                {
                    continue;
                }
            }
            int nLocal24 = sub_000000014036B430();
            int nLocal25 = nLocal5;
            int nLocal26 = nLocal4;
            if (!CUNIT_IsUnitSelectable(pLocal18, nLocal26, nLocal25, nLocal24, -1))
            {
                continue;
            }
            if (!sub_0000000140336790() && pLocal6 == pLocal18 && !UnitIsDead((UNIT*)pLocal18))
            {
                pLocal14 = pLocal18;
                break;
            }
            if (!pLocal14)
            {
                pLocal14 = pLocal18;
                continue;
            }
            int nLocal27 = UnitGetType((UNIT*)pLocal14);
            int nLocal28 = ((int*)g_0000000149955A88)[nLocal21];
            int nLocal29 = ((int*)g_0000000149955A88)[nLocal27];
            if (!nLocal21 && UnitIsDead((UNIT*)pLocal18))
            {
                nLocal28 = 1;
            }
            if (nLocal21 == 1)
            {
                if (MONSTERS_IsDead((UNIT*)pLocal18))
                {
                    nLocal28 = -8;
                }
                if (StatsGetState(pLocal18, 143))
                {
                    continue;
                }
            }
            if (nLocal27 == 1 && MONSTERS_IsDead((UNIT*)pLocal14))
            {
                nLocal29 = -8;
            }
            unsigned char nLocal30 = 1;
            if (sub_0000000140336790())
            {
                void* pLocal31 = sub_000000014051D4C0();
                void* pLocal32 = sub_00000001403A8AB0(pLocal31);
                if (sub_00000001405E6F40((TargetingController*)pLocal32, (UNIT*)pLocal10, (UNIT*)pLocal18, (UNIT*)pLocal14))
                {
                    pLocal14 = pLocal18;
                }
                nLocal30 = 0;
            }
            if (nLocal30)
            {
                if (nLocal21 != 2 && nLocal27 == 2)
                {
                    if (sub_00000001409F8BB0((UNIT*)pLocal14))
                    {
                        if (SELECT_CheckDoorSideA((UNIT*)pLocal18, (UNIT*)pLocal14))
                        {
                            pLocal14 = pLocal18;
                        }
                    }
                    else
                    {
                        if (nLocal29 < nLocal28)
                        {
                            pLocal14 = pLocal18;
                        }
                    }
                }
                else
                {
                    if (nLocal21 == 2 && nLocal27 != 2)
                    {
                        if (sub_00000001409F8BB0((UNIT*)pLocal18))
                        {
                            if (SELECT_CheckDoorSideB(pLocal18, pLocal14) && nLocal29 < nLocal28)
                            {
                                pLocal14 = pLocal18;
                            }
                        }
                        else
                        {
                            if (nLocal29 < nLocal28)
                            {
                                pLocal14 = pLocal18;
                            }
                        }
                    }
                    else
                    {
                        if (nLocal28 != nLocal29)
                        {
                            if (nLocal29 < nLocal28)
                            {
                                pLocal14 = pLocal18;
                            }
                        }
                        else
                        {
                            if (SELECT_GetDistanceSquared((UNIT*)pLocal10, (UNIT*)pLocal18) < SELECT_GetDistanceSquared((UNIT*)pLocal10, (UNIT*)pLocal14))
                            {
                                pLocal14 = pLocal18;
                            }
                        }
                    }
                }
            }
        }
    }
    if (nLocal2)
    {
        SELECT_SetHoverUnit((unsigned int)nArg1, pLocal14);
    }
    sub_000000014033AAB0(&tLocal1);
}

// 0x000000014048A660
static int sub_000000014048A660(unsigned char nArg1, UNIT* pArg2, void* pArg3)
{
    return pArg2 && UnitGetType(pArg2) == 4 && sub_0000000140A45AB0(nArg1, UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp"), 890)) ? 1 : 0;
}

// 0x000000014048A6E0
static void* SELECT_FindSkillTarget(unsigned char nArg1, void* pArg2, UNIT* pArg3, int* pArg4, int* pArg5, D2SkillsTxt* pArg6)
{
    if (pArg3 && ((unsigned char*)&pArg6->anFlags)[3] & gdwBitMasks[0] && UnitIsDead(pArg3))
        return pArg3;
    if (pArg3)
    {
        *pArg4 = UnitGetGameX(pArg3);
        *pArg5 = UnitGetGameY(pArg3);
    }
    int nLocal1 = 0x2002;
    if (((unsigned char*)&pArg6->anFlags)[3] & gdwBitMasks[0])
        nLocal1 |= 0x1000;
    else
        nLocal1 |= 1;
    void* pLocal2 = nullptr;
    int nLocal3 = sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 923);
    if (nLocal3 == 90)
    {
        if (pArg3 && UnitGetType(pArg3) == 4 && sub_0000000140A45AB0(nArg1, UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 928)))
            return pArg3;
        nLocal1 = 32;
        pLocal2 = (void*)((int(*)(unsigned char, void*, void*))sub_000000014048A660);
    }
    Object_14048A6E0_1 tLocal4;
    memset(&tLocal4, 0, 88);
    tLocal4.n00 = nLocal1;
    tLocal4.p10 = UnitGetControl(UnitGetControlIndex());
    tLocal4.n20 = *pArg4;
    tLocal4.n24 = *pArg5;
    tLocal4.n28 = 9;
    Object_140AE6180 tLocal5;
    sub_000000014048CC60(&tLocal5);
    tLocal5.p18 = UnitGetCenterRoom();
    tLocal5.p20 = pLocal2;
    tLocal5.p28 = &tLocal4;
    tLocal5.n30 = nLocal1;
    tLocal5.n34 = *pArg4;
    tLocal5.n38 = *pArg5;
    tLocal5.n3C = 9;
    UNITFINDS_InitializeUnitFindData(nArg1, &tLocal5);
    int nLocal6 = 10;
    Object_140AE6180* pLocal7 = &tLocal5;
    UNIT** pLocal8 = (UNIT**)sub_000000014048D3C0(pLocal7);
    for (UNIT** pLocal9 = (UNIT**)sub_000000014048D490(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        UNIT* pLocal10 = *pLocal8;
        int nLocal11 = sub_00000001409A27E0(pLocal10, *pArg4, *pArg5);
        if (CUNIT_IsUnitSelectable(pLocal10, 0, 0, -1, nLocal3) && nLocal11 < nLocal6)
        {
            pArg3 = pLocal10;
            nLocal6 = nLocal11;
        }
    }
    UNIT* pLocal12 = pArg3;
    sub_000000014048CD00(&tLocal5);
    return pLocal12;
}

// 0x000000014048AA40
static int SELECT_IsMonsterUnit(unsigned char nArg1, void* pArg2, void* pArg3)
{
    return UnitGetType((UNIT*)pArg2) == 1;
}

// 0x000000014048AA90
static void* SELECT_FindAdjacentTarget(unsigned char nArg1, UNIT* pArg2, D2SkillsTxt* pArg3)
{
    int nLocal1 = sub_00000001409FBAB0(pArg2) >> 3;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    for (int nLocal3 = 0; nLocal3 < 5; ++nLocal3)
    {
        int nLocal4 = nLocal1 + g_0000000145BF2B80[nLocal3] & 7;
        int nLocal5 = UnitGetGameX(pArg2) + g_0000000145BF2B30[nLocal4];
        int nLocal6 = UnitGetGameY(pArg2) + g_0000000145BF2B58[nLocal4];
        unsigned short nLocal7 = sub_0000000140A355A0(pLocal2, nLocal5, nLocal6, 1, 384);
        if (!nLocal7)
            continue;
        UNIT* pLocal8 = (UNIT*)sub_00000001409A2E60(nArg1, pLocal2, nLocal5, nLocal6, (int(*)(bool,void*,void*))SELECT_IsMonsterUnit, nullptr, 1, 448);
        if (!pLocal8)
            continue;
        if (!sub_00000001409F4750(pLocal8))
            continue;
        if (((unsigned char*)&pArg3->anFlags)[2] & gdwBitMasks[4] && (UnitGetType(pLocal8) != 1 || !sub_00000001403A8D60(nArg1, UnitGetClassEx(pLocal8, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 1004), 6)) && !CUNIT_IsHostileTo(pArg2, pLocal8, pArg3->n00))
            continue;
        UNITS_SetTargetUnitForDynamicUnit(pArg2, pLocal8);
        return pLocal8;
    }
    return nullptr;
}

// 0x000000014048ACB0
static void* sub_000000014048ACB0(UNIT* pArg1, int* pArg2, int* pArg3)
{
    int nLocal1;
    int nLocal2;
    if (pArg1)
    {
        nLocal2 = UnitGetGameX(pArg1);
        nLocal1 = UnitGetGameY(pArg1);
    }
    else
    {
        nLocal2 = *pArg2;
        nLocal1 = *pArg3;
    }
    ROOM* pLocal3 = (ROOM*)UnitGetCenterRoom();
    if (!pLocal3)
        return pArg1;
    if (COLLISION_CheckMask(pLocal3, nLocal2, nLocal1, 1))
    {
        pLocal3 = (ROOM*)sub_0000000140A366E0(pLocal3, &nLocal2, 1, 1, 0, 7);
        if (pLocal3)
        {
            *pArg2 = nLocal2;
            *pArg3 = nLocal1;
            return nullptr;
        }
    }
    return pArg1;
}

// 0x000000014048ADA0
void sub_000000014048ADA0(unsigned int nArg1)
{
    ((Object_14048ADA0*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)nArg1))->n0C = 19;
    ((Object_14048ADA0*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)nArg1))->n0E = 19;
}

// 0x000000014048B910
static unsigned char sub_000000014048B910(void* pArg1, void** pArg2, void** pArg3)
{
    if (sub_000000014048CE10((Object_14048CE10*)(&pArg1), *pArg2, *pArg3))
    {
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\sort.h"
        D2_ASSERT_TEXT_MESSAGE(!sub_000000014048CE10((Object_14048CE10*)(&pArg1), *pArg3, *pArg2), "!comp(y, x)", "Not a valid strict weak ordering");
        return 1;
    }
    return 0;
}

// 0x000000014048B9C0
static void sub_000000014048B9C0(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, long long nArg3, void* pArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        D2LootFilterRuleStrc* pLocal2 = pArg1;
        D2LootFilterRuleStrc* pLocal3 = (D2LootFilterRuleStrc*)((char*)pArg2 - 8);
        D2LootFilterRuleStrc* pLocal4 = pLocal2;
        D2LootFilterRuleStrc* pLocal5 = pLocal3;
        D2LootFilterRuleStrc* pLocal6 = pLocal2;
        D2LootFilterRuleStrc* pLocal7 = pLocal3;
        void* pLocal8 = sub_000000014048C090(pArg1, pArg2, pArg4);
        sub_000000014048C970(pLocal8, pLocal3);
        for (;;)
        {
            if (((bool(*)(void*, void*, void*))sub_000000014048B910)(pArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (((bool(*)(void*, void*, void*))sub_000000014048B910)(pArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_000000014048C970(pLocal4, pLocal5);
            if (!((bool(*)(void*, void*, void*))sub_000000014048B910)(pArg4, pLocal4, pLocal3) && !((bool(*)(void*, void*, void*))sub_000000014048B910)(pArg4, pLocal3, pLocal4))
            {
                D2LootFilterRuleStrc* pLocal9 = pLocal6;
                ++pLocal6;
                sub_000000014048C970(pLocal9, pLocal4);
            }
            if (!((bool(*)(void*, void*, void*))sub_000000014048B910)(pArg4, pLocal3, pLocal5) && !((bool(*)(void*, void*, void*))sub_000000014048B910)(pArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_000000014048C970(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_000000014048C970(pLocal4, pLocal3);
        pLocal5 = (D2LootFilterRuleStrc*)((char*)pLocal4 - 8);
        ++pLocal4;
        for (D2LootFilterRuleStrc* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_000000014048C970(pLocal10, pLocal5);
        }
        for (D2LootFilterRuleStrc* pLocal11 = (D2LootFilterRuleStrc*)((char*)pLocal3 - 8); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_000000014048C970(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_000000014048B9C0(pLocal2, pLocal5 + 1, nArg3, pArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_000000014048C640(pArg1, pArg2, pArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_000000014048BE60((void**)pArg1, (void**)pArg2, pArg4);
}

// 0x000000014048BE60
static void sub_000000014048BE60(void** pArg1, void** pArg2, void* pArg3)
{
    void** pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        void** pLocal2 = pLocal1;
        void* pLocal3 = *(void**)sub_000000014048C770(pLocal1);
        while (pLocal2 != pArg1 && ((bool(*)(void*, void*, void*))sub_000000014048B910)(pArg3, &pLocal3, (char*)pLocal2 - 8))
        {
            *pLocal2 = *(void**)sub_000000014048C770((char*)pLocal2 - 8);
            --pLocal2;
        }
        *pLocal2 = *(void**)sub_000000014048C770(&pLocal3);
    }
}

// 0x000000014048BF80
static void* sub_000000014048BF80(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_000000014048B910(pArg4, (void**)pArg1, (void**)pArg2))
    {
        if (sub_000000014048B910(pArg4, (void**)pArg2, (void**)pArg3))
        {
            return pArg2;
        }
        else
        {
            if (sub_000000014048B910(pArg4, (void**)pArg1, (void**)pArg3))
            {
                return pArg3;
            }
            else
            {
                return pArg1;
            }
        }
    }
    else
    {
        if (sub_000000014048B910(pArg4, (void**)pArg1, (void**)pArg3))
        {
            return pArg1;
        }
        else
        {
            if (sub_000000014048B910(pArg4, (void**)pArg2, (void**)pArg3))
            {
                return pArg3;
            }
            else
            {
                return pArg2;
            }
        }
    }
}

// 0x000000014048C090
static void* sub_000000014048C090(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void**)pArg1 + (((long long)((char*)pArg2 - (char*)pArg1) >> 3) / 2);
    pArg2 = (char*)pArg2 - 8;
    unsigned long long nLocal2 = (((long long)((char*)pArg2 - (char*)pArg1) >> 3) + 1) / 8;
    void* pLocal3 = sub_000000014048BF80(pArg1, (void**)pArg1 + (nLocal2), (void**)pArg1 + (nLocal2 * 2), pArg3);
    void* pLocal4 = sub_000000014048BF80((char*)pLocal1 - (nLocal2 << 3), pLocal1, (void**)pLocal1 + (nLocal2), pArg3);
    void* pLocal5 = sub_000000014048BF80((char*)pArg2 - (nLocal2 << 1 << 3), (char*)pArg2 - (nLocal2 << 3), pArg2, pArg3);
    return sub_000000014048BF80(pLocal3, pLocal4, pLocal5, pArg3);
}

// 0x000000014048C230
static void sub_000000014048C230(void** pArg1, long long nArg2, long long nArg3, void** pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_000000014048CE10((Object_14048CE10*)(&pArg5), pArg1[nLocal1], *pArg4))
            break;
        pArg1[nArg3] = *(void**)sub_000000014048C770(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(void**)sub_000000014048C770(pArg4);
}

// 0x000000014048C3E0
void* sub_000000014048C3E0(Object_14048C3E0* pArg1, Object_14048C3E0* pArg2, unsigned char nArg3)
{
    if (pArg1 == pArg2)
        return pArg2;
    Object_14048C3E0* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pArg1, ++pLocal1)
    {
        if (sub_000000014048B850(&nArg3, pArg1, pLocal1))
            return pArg1;
    }
    return pArg2;
}

// 0x000000014048C4A0
static void sub_000000014048C4A0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_000000014048CE10((Object_14048CE10*)(&pArg5), (void*)((long long*)pArg1)[nLocal2], (void*)((long long*)pArg1)[nLocal2 - 1]))
        {
            --nLocal2;
        }
        ((long long*)pArg1)[nArg2] = ((Object_14048C4A0*)sub_000000014048C770((void**)pArg1 + (nLocal2)))->n00;
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        ((long long*)pArg1)[nArg2] = ((Object_14048C4A0*)sub_000000014048C770((char*)pArg1 + -8 + nLocal2 * 8))->n00;
        nArg2 = nLocal2 - 1;
    }
    void* pLocal3 = pArg5;
    void* pLocal4 = sub_000000014048C770(pArg4);
    sub_000000014048C230((void**)pArg1, (long long)pLocal1, nArg2, (void**)pLocal4, pLocal3);
}

// 0x000000014048C640
static void sub_000000014048C640(void* pFirst, void* pSecond, void* pThird)
{
    sub_000000014048C690(pFirst, pSecond, pThird);
    sub_000000014048C780((void**)pFirst, (void**)pSecond, pThird);
}

// 0x000000014048C690
static void sub_000000014048C690(void* pArg1, void* pArg2, void* pArg3)
{
    long long nLocal1 = (void**)pArg2 - (void**)pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        void* pLocal3 = *(void**)sub_000000014048C770(&((void**)pArg1)[nLocal2]);
        ((void(*)(void*, void*, void*, void*, void*))sub_000000014048C4A0)(pArg1, (void*)nLocal2, (void*)nLocal1, sub_000000014048C770(&pLocal3), pArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}

// 0x000000014048C780
static void sub_000000014048C780(void** pArg1, void** pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        void* pLocal1 = *(void**)sub_000000014048C770(pArg2);
        *pArg2 = *(void**)sub_000000014048C770(pArg1);
        ((void(*)(void*, void*, void*, void*, void*))sub_000000014048C4A0)(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_000000014048C770(&pLocal1), pArg3);
    }
}

// 0x000000014048C850
static void sub_000000014048C850(void* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014048B9C0((D2LootFilterRuleStrc*)pArg1, (D2LootFilterRuleStrc*)pArg2, (long long)((char*)pArg2 - (char*)pArg1) >> 3, pArg3);
}

// 0x000000014048C8C0
void* sub_000000014048C8C0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 3;
    memcpy(pArg3, pArg1, nLocal1 << 3);
    return (void**)pArg3 + (nLocal1);
}

// 0x000000014048C930
static void sub_000000014048C930(void* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014048C850(pArg1, pArg2, pArg3);
}

// 0x000000014048CA20
void* sub_000000014048CA20(void** pArg1, void** pArg2, unsigned char nArg3)
{
    pArg1 = (void**)sub_000000014048C3E0((Object_14048C3E0*)pArg1, (Object_14048C3E0*)pArg2, nArg3);
    if (pArg1 == pArg2)
        return pArg2;
    void** pLocal1 = pArg1;
    ++pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (!sub_000000014048B850(&nArg3, pLocal1, pArg1))
        {
            ++pLocal1;
            *pLocal1 = *(void**)sub_000000014048C8B0(pArg1);
        }
    }
    ++pLocal1;
    return pLocal1;
}

// 0x000000014048CC90
Obj1400E9810* sub_000000014048CC90(Obj1400E9810* pThis)
{
    pThis->b0 = false;
    pThis->b1 = false;
    pThis->nC = 0x13;
    pThis->nE = 0x13;
    return pThis;
}

// 0x000000014048CE10
static bool sub_000000014048CE10(Object_14048CE10* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000140489ED0(pArg1->n00, pArg1->n04, (UNIT*)pArg2) < sub_0000000140489ED0(pArg1->n00, pArg1->n04, (UNIT*)pArg3);
}

// 0x000000014048D020
bool sub_000000014048D020(Object_14048D020* pArg1)
{
    return pArg1->b1F60;
}

// 0x000000014048D4C0
void* sub_000000014048D4C0(Object_14048D4C0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    void** pLocal3 = (void**)sub_000000014048C8C0(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_000000014048C340(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x000000014048B850, 0x000000014048CB30, 0x000000014048CBF0, 0x000000014048CD30
