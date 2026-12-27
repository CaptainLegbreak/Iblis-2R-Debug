// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Element_14048CD30;
struct Object_14033A3B0;
struct Object_140489B00;
struct Object_140489B00_1;
struct Object_14048D020;
struct Object_14090BA80;
struct UNIT;
struct ROOM;
struct TargetingController;
struct Object_140489F30;
struct Object_140489F30_1;
struct Object_140489F30
{
    void* _unk0x00[3];
};
struct Object_140489F30_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

struct Array_14048CD30
{
    Element_14048CD30& operator[](unsigned long long);   // 0x000000014048CD30
    void* _unk0x00[1];
};
extern char g_0000000145BF2A98[];   // 0x0000000145BF2A98
extern char g_0000000149955A88[];   // 0x0000000149955A88
extern char g_0000000149D56C50[];   // 0x0000000149D56C50
extern char g_0000000149D56CEC[];   // 0x0000000149D56CEC
extern void* g_0000000149D56CF0;   // 0x0000000149D56CF0
bool sub_0000000140336790();   // 0x0000000140336790
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_000000014036B430();   // 0x000000014036B430
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int CUNIT_IsUnitSelectable(void*, int, int, int, int);   // 0x000000014039D460
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_0000000140488E00(unsigned int);   // 0x0000000140488E00
bool sub_00000001404892D0();   // 0x00000001404892D0
void SELECT_SetHoverUnit(int, void*);   // 0x0000000140489440
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140489940(void*, int, int, int, int, UNIT*, int*);   // 0x0000000140489940
int sub_0000000140489B00(Object_140489B00*, Object_140489B00_1*);   // 0x0000000140489B00
int SELECT_CheckDoorSideA(void*, void*);   // 0x0000000140489C20
// iblis: differs the types here are placeholders, and the code is the same
int SELECT_CheckDoorSideB(void*, void*);   // 0x0000000140489D40
int sub_0000000140489E50(UNIT*, UNIT*);   // 0x0000000140489E50
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014048B790(D2AssertSite*, const char*);   // 0x000000014048B790
// iblis: differs the variables are handed on by their address
bool sub_000000014048D020(Object_14048D020*);   // 0x000000014048D020
void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_00000001405E6F40(TargetingController*, UNIT*, UNIT*, UNIT*);   // 0x00000001405E6F40
void sub_00000001405E74B0_ResetTargets(TargetingController*);   // 0x00000001405E74B0
void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
void sub_00000001409D1500(int*, int*);   // 0x00000001409D1500
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409F8BB0(UNIT*);   // 0x00000001409F8BB0
// iblis: differs the types here are placeholders, and the code is the same
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0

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
        SELECT_SetHoverUnit(nArg1, 0);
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
            SELECT_SetHoverUnit(nArg1, pLocal6);
            nLocal2 = 0;
        }
    }
    void* pLocal10 = sub_000000014039CEC0(nArg1);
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
    DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)pLocal11, &pLocal15, &nLocal16);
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
            if (sub_0000000140489940(pLocal10, nLocal12, nLocal13, nLocal4, nLocal5, (UNIT*)pLocal18, (int*)g_0000000149D56CEC))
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
                if (StatsGetState_1409D1C80(pLocal18, 143))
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
                        if (SELECT_CheckDoorSideA(pLocal18, pLocal14))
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
                            if (sub_0000000140489E50((UNIT*)pLocal10, (UNIT*)pLocal18) < sub_0000000140489E50((UNIT*)pLocal10, (UNIT*)pLocal14))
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
        SELECT_SetHoverUnit(nArg1, pLocal14);
    }
    sub_000000014033AAB0(&tLocal1);
}
