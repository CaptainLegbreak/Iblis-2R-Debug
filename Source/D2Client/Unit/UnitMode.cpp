// Source/D2Client/Unit/UnitMode.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 26 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "bc/assert.h"
#include "D2Common/CmnAccess.h"
#include "Fog/NarrowCast.h"
#include "D2R/Records.h"
#include "D2Client/UnitPrivate.h"


struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct Object_1403837F0;
struct Object_140391BE0;
struct Object_1403A8960;
struct Object_14049B0E0;
struct Object_14049B390;
struct Object_14049B5D0;
struct Object_14049B7B0;
struct Object_14049C1C0;
struct Object_14049C2F0;
struct Object_14049C2F0_1;
struct Object_14049C2F0_2;
struct Object_14049CDE0;
struct Object_14049CF60;
struct Object_14049D850;
struct Object_14049D850_1;
struct Object_140520030;
struct Object_140703D90;
struct Object_14090BC00;
struct Object_1409D5AE0;
struct Object_1409E8A10;
struct Object_1409E8EF0;
struct Object_1409E96E0;
struct Object_140A6CA10;
struct Object_140A70680;
struct Object_140A74310;
struct Object_142A47E70;
struct UNIT_UNITMODE_UpdateUnitPath;
struct sub_0000000140388900_UniquePtr;


struct Object_14049B0E0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0xC];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
};
struct Object_14049B390
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
};
struct Object_14049B5D0
{
    char _unk0x00[0x18];
    float f18;                          // 0x18
};
struct Object_14049B7B0
{
    long long n00;                      // 0x00
    long long n08;                      // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x14];
};
struct Object_14049C1C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14049C2F0
{
    char _unk0x00[0x15E];
    unsigned char n15E;                 // 0x15E
};
struct Object_14049C2F0_1
{
};
struct Object_14049C2F0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    char _unk0x24[0x14];
};
struct Object_14049CDE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14049CF60
{
    char _unk0x00[0xB9];
    unsigned char nB9;                  // 0xB9
    char _unk0xBA[0x1A];
    unsigned short nD4;                 // 0xD4
    unsigned short nD6;                 // 0xD6
};
struct Object_14049D850
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_14049D850_1
{
    void* _unk0x00[2];
};
struct UNIT_UNITMODE_UpdateUnitPath
{
    char _unk0x00[0xB9];
    unsigned char nB9;                      // 0xB9
};
struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};

extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs this file reads it as another type
extern Object_14049CDE0 g_0000000145BF65A0[];   // 0x0000000145BF65A0
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98



static int UNITMODE_IsTargetInRange(UNIT* pArg1, UNIT* pArg2, int nArg3);
static void sub_000000014049D850(UNIT* pArg1, int nArg2, int nArg3, int nArg4);
static int sub_000000014049D930(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5);
static int sub_000000014049DA00(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5);
static int sub_000000014049DC40(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5);
static int sub_000000014049DCD0(UNIT* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5);
static int sub_000000014049DDE0(UNIT* pArg1, int nArg2);
static void sub_000000014049EEB0(void* pArg1, UNIT* pArg2);

extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014049AD40
void sub_000000014049AD40(UNIT* hUnit)
{
#line 58 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
    BC_ASSERT(hUnit);
    D2DynamicPathStrc* hPath = UnitGetPath(hUnit);
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
    BC_ASSERT(hPath);
    if (!PATH_GetTargetUnit(hPath))
        return;
    int nLocal1;
    int nLocal2;
    PATH_GetTargetTypeAndGUID(hPath, &nLocal2, &nLocal1);
    void* pLocal3 = UnitGetFromId(nLocal1, nLocal2);
    if (pLocal3 != PATH_GetTargetUnit(hPath))
        PATH_SetPathTarget(hPath, nullptr);
}

// 0x000000014049AE50
int UNITMODE_SetPathTargetPos(UNIT* pArg1, int nArg2, int nArg3)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    if (PATH_GetType((Object_1409E96E0*)pLocal1) == 17)
        PATH_SetType(pLocal1, sub_00000001409EAE00());
    PATH_SetTargetPos(pLocal1, nArg2, nArg3);
    return PATH_CalculatePath(pLocal1, pArg1, sub_00000001409F4340(pArg1), 1);
}

// 0x000000014049AEE0
int UNITMODE_SetPathTargetUnit(UNIT* pArg1, int nArg2, int nArg3)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    void* pLocal2 = UnitGetFromId(nArg3, nArg2);
    PATH_SetPathTarget(pLocal1, pLocal2);
    if (!pLocal2)
        return 0;
    if (PATH_GetType((Object_1409E96E0*)pLocal1) == 17)
        PATH_SetType(pLocal1, sub_00000001409EAE00());
    return PATH_CalculatePath(pLocal1, pArg1, 0, 1);
}

// 0x000000014049AF80
int sub_000000014049AF80(void* pArg1, int nArg2)
{
    float fLocal2 = 0.0f;
    unsigned char nLocal3 = 0;
    long long nLocal4;
    sub_0000000140AE71A0((short)(*(unsigned short*)&nArg2), &nLocal4, &fLocal2, &nLocal3);
    void* pLocal5 = UnitGetPath((UNIT*)pArg1);
    PATH_SetType((D2DynamicPathStrc*)pLocal5, 17);
    sub_00000001409EAED0((D2DynamicPathStrc*)pLocal5, (Object_140508DE0*)(&nLocal4), fLocal2);
    void* pLocal6;
    sub_0000000140391BE0((UNIT*)pArg1, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal6)));
    void* pLocal7 = sub_000000014040E7A0((Object_14040E7A0_1*)(&nLocal4), 2.0f);
    double fLocal8;
    *(void**)&fLocal8 = sub_000000014040E800((Object_14040E800_1*)(&pLocal6), (Object_14040E800_2*)(&pLocal7));
    PATH_SetTargetPos((Object_1409E8EF0*)pLocal5, (int)(*(float*)((char*)&fLocal8 + 0)), (int)(*(float*)((char*)&fLocal8 + 4)));
    int nLocal1 = PATH_CalculatePath(pLocal5, pArg1, sub_00000001409F4340(pArg1), 1);
    if (nLocal1)
    {
        sub_000000014049CD50(pArg1, nLocal3 ? 3 : (UnitIsInTown((UNIT*)pArg1) ? 6 : 2));
        UnitUpdateAnimRateAndVel((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 392);
    }
    return nLocal1;
}

// 0x000000014049B0E0
void sub_000000014049B0E0(UNIT* hUnit, unsigned int nArg2, unsigned int nArg3, int nArg4)
{
    int nLocal1 = 0;
    if (sub_000000014041DF40(nArg2 - UnitGetGameX(hUnit)) > 1)
        nLocal1 = 1;
    if (sub_000000014041DF40(nArg3 - UnitGetGameY(hUnit)) > 1)
        nLocal1 = 1;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    if (UnitGetType(hUnit) == 1 && !sub_000000014049F0B0(nLocal2, UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 281), 2))
        nLocal1 = 0;
    if (nLocal1 != 0)
    {
        Object_14049B0E0 tLocal3;
        tLocal3.n00 = nArg2;
        tLocal3.n08 = nArg3;
        int nLocal4 = 1;
        int nLocal5 = 1;
        switch (UnitGetType(hUnit))
        {
        case 1:
            tLocal3.n18 = 1;
            break;
        case 0:
            if (hUnit != UnitGetControl(UnitGetControlIndex()))
            {
                if (nArg4 != 0)
                {
                    ((float(*)(void*, unsigned short, unsigned short, int, int, int))sub_000000014049CF60)(hUnit, (unsigned short)nArg2, (unsigned short)nArg3, 2, 0, 0);
                    nLocal4 = 0;
                    break;
                }
                nLocal5 = 23;
            }
        }
        if (nLocal4 != 0)
        {
            tLocal3.n20 = 100;
            tLocal3.n28 = 15;
            sub_000000014049C1C0(nLocal5, hUnit, (Object_14049C1C0*)(&tLocal3), 0, 0);
        }
        return;
    }
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
    BC_ASSERT(hUnit);
    UNIT* pLocal6 = hUnit;
    sub_00000001409E9E80((D2DynamicPathStrc*)(pLocal6->pPath), 0);
}

// 0x000000014049B330
bool sub_000000014049B330(UNIT* pArg1)
{
    switch (pArg1->dwUnitType)
    {
    case 0:
        return sub_00000001404A13E0(pArg1);
    case 1:
        return sub_0000000140611590(pArg1);
    case 3:
        return sub_000000014061C280(pArg1);
    default:
        return false;
    }
}

// 0x000000014049B390
void sub_000000014049B390(void* pArg1)
{
#line 450 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
    BC_ASSERT_TEXT(((Object_14049B390*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->f18 == 1.0f, "sgpGame->rTimeScale == 1.0f");
    UNIT* pLocal1 = (UNIT*)pArg1;
    void* pLocal2 = UnitGetControl(UnitGetControlIndex());
    if (pLocal2 != pArg1 && sub_00000001409F4400(pLocal1))
    {
        if (sub_00000001409F4460(pArg1))
        {
            int nLocal3 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 464);
            int nLocal4 = UnitGetType((UNIT*)pArg1);
            MSG_SendTwoDwords(67, nLocal4, nLocal3);
            sub_00000001409F43D0(pArg1, 0);
            sub_00000001409F4430((UNIT*)pArg1, 0);
        }
        if (sub_00000001409F4340(pLocal1))
        {
            sub_000000014039AB00(pLocal1->dwUnitId, pLocal1->dwUnitType);
        }
        return;
    }
    sub_0000000140913F90(pLocal1, 0, sub_0000000140369130());
    GFXUTIL_UpdateMotion((UNIT*)pArg1, sub_0000000140369130());
    int nLocal5 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 487);
    int nLocal6 = UnitGetType((UNIT*)pArg1);
    int nLocal7 = sub_00000001409F4340(pArg1);
    sub_000000014053C400((UNIT*)pArg1, sub_0000000140369130());
    switch (pLocal1->dwUnitType)
    {
    case 0:
        UnitProcessPlayerModeSimulation(pLocal1);
        break;
    case 1:
        sub_0000000140611610(pLocal1);
        break;
    case 2:
        sub_0000000140657450(pLocal1);
        break;
    case 3:
        MISSILE_CltDoMissile(pLocal1);
        break;
    case 4:
        ITEM_UpdateItemAnim(pLocal1);
    }
    if (nLocal7)
    {
        pLocal1 = (UNIT*)sub_000000014039C7B0(nLocal5, nLocal6);
    }
    else
    {
        pLocal1 = (UNIT*)UnitGetFromId(nLocal5, nLocal6);
    }
    if (pLocal1)
    {
        sub_00000001404F14D0(pLocal1);
    }
}

// 0x000000014049B5D0
void sub_000000014049B5D0(UNIT* pArg1)
{
#line 530 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
    BC_ASSERT_TEXT(1.0f > ((Object_14049B5D0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->f18, "sgpGame->rTimeScale < 1.0f");
#line 531 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
    BC_ASSERT_TEXT(pArg1->n18C, "hUnit->tSimulationStateCopy.bInitialized");
    sub_00000001405F1D90(pArg1, sub_0000000140369130());
    switch (pArg1->dwUnitType)
    {
    case 0:
        sub_00000001404A1940(pArg1);
        return;
    case 1:
        sub_0000000140611B80(pArg1);
        return;
    case 2:
        sub_00000001406574E0(pArg1);
        return;
    case 3:
        sub_000000014061C590(pArg1);
        return;
    case 4:
        sub_000000014064A740(pArg1);
    }
}

// 0x000000014049B6E0
int UNITMODE_UpdateUnitPath(UNIT* pArg1, unsigned char nArg2)
{
    sub_000000014049AD40((UNIT*)((UNIT_UNITMODE_UpdateUnitPath*)pArg1));
    ((UNIT_UNITMODE_UpdateUnitPath*)pArg1)->nB9 = 0;
    if (StatsGetState((UNIT*)((UNIT_UNITMODE_UpdateUnitPath*)pArg1), 13))
        sub_0000000140717C90(((UNIT_UNITMODE_UpdateUnitPath*)pArg1));
    if (StatsGetState((UNIT*)((UNIT_UNITMODE_UpdateUnitPath*)pArg1), 22))
        sub_000000014071AEA0(((UNIT_UNITMODE_UpdateUnitPath*)pArg1));
    if (!sub_0000000140A651C0((UNIT*)((UNIT_UNITMODE_UpdateUnitPath*)pArg1), sub_0000000140369130(), nArg2))
        return 1;
    return 0;
}

// 0x000000014049B770
void sub_000000014049B770(void* pArg1, unsigned char nArg2)
{
    sub_000000014049AD40((UNIT*)pArg1);
    PathStepVisual((UNIT*)pArg1, sub_0000000140369130(), nArg2, 0);
}

// 0x000000014049B7B0
void UNITMODE_DoUnitAction(int nArg1, void* pArg2, int nArg3, int nArg4)
{
    if (sub_00000001404A0320((UNIT*)pArg2))
    {
        return;
    }
    Object_14049B7B0 tLocal1;
    memset(&tLocal1, 0, 56);
    tLocal1.n00 = (long long)nArg3;
    tLocal1.n08 = (long long)nArg4;
    unsigned char nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4;
    switch (nArg1)
    {
    case 1:
    {
        nLocal3 = 1;
        nLocal4 = 1;
        break;
    }
    case 2:
    {
        nLocal4 = 0;
        break;
    }
    case 3:
    {
        nLocal3 = 1;
        nLocal4 = 23;
        break;
    }
    case 4:
    {
        nLocal4 = 24;
        break;
    }
    case 19:
    case 22:
    case 43:
    case 47:
    case 64:
    case 65:
    {
        if (nArg3 == 4)
        {
            void* pLocal5 = UnitGetFromId(nArg4, nArg3);
            if (pLocal5)
            {
                if (!sub_00000001409F46F0(pLocal5))
                {
                    return;
                }
                else
                {
                    if (sub_0000000142A47E70((Object_142A47E70*)sub_00000001404528A0()) && ITEMSGetType(pLocal5) == 4 && (sub_000000014049F4B0((UNIT*)pArg2) != nArg4 || sub_000000014049F3C0((UNIT*)pArg2) != 4))
                    {
                        nLocal2 = 1;
                    }
                }
            }
        }
        nLocal4 = 2;
        break;
    }
    case 5:
    case 8:
    {
        *(int*)((char*)&tLocal1 + 0) = sub_00000001409D54B0(UNITS_GetLeftSkill(pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 906);
        *(int*)((char*)&tLocal1 + 8) = SkillsGetItemId(UNITS_GetLeftSkill(pArg2));
        tLocal1.p10 = (void*)(long long)nArg3;
        tLocal1.p18 = (void*)(long long)nArg4;
        tLocal1.n20 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, *(int*)((char*)&tLocal1 + 0), *(int*)((char*)&tLocal1 + 8)), 1, 0);
        nLocal4 = 21;
        break;
    }
    case 6:
    case 7:
    case 9:
    case 10:
    {
        *(int*)((char*)&tLocal1 + 0) = sub_00000001409D54B0(UNITS_GetLeftSkill(pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 917);
        *(int*)((char*)&tLocal1 + 8) = SkillsGetItemId(UNITS_GetLeftSkill(pArg2));
        tLocal1.p10 = (void*)(long long)nArg3;
        tLocal1.p18 = (void*)(long long)nArg4;
        tLocal1.n20 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, *(int*)((char*)&tLocal1 + 0), *(int*)((char*)&tLocal1 + 8)), 1, 0);
        nLocal4 = 22;
        break;
    }
    case 11:
    {
        *(int*)((char*)&tLocal1 + 0) = 0;
        *(int*)((char*)&tLocal1 + 8) = SkillsGetItemId(sub_00000001409D4A50(pArg2, 0, -1));
        tLocal1.p10 = (void*)(long long)nArg3;
        tLocal1.p18 = (void*)(long long)nArg4;
        tLocal1.n20 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, *(int*)((char*)&tLocal1 + 0), *(int*)((char*)&tLocal1 + 8)), 1, 0);
        nLocal4 = 21;
        break;
    }
    case 12:
    case 15:
    {
        *(int*)((char*)&tLocal1 + 0) = sub_00000001409D54B0(UNITS_GetRightSkill(pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 934);
        *(int*)((char*)&tLocal1 + 8) = SkillsGetItemId(UNITS_GetRightSkill(pArg2));
        tLocal1.p10 = (void*)(long long)nArg3;
        tLocal1.p18 = (void*)(long long)nArg4;
        tLocal1.n20 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, *(int*)((char*)&tLocal1 + 0), *(int*)((char*)&tLocal1 + 8)), 1, 0);
        nLocal4 = 21;
        break;
    }
    case 13:
    case 14:
    case 16:
    case 17:
    {
        *(int*)((char*)&tLocal1 + 0) = sub_00000001409D54B0(UNITS_GetRightSkill(pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 945);
        *(int*)((char*)&tLocal1 + 8) = SkillsGetItemId(UNITS_GetRightSkill(pArg2));
        tLocal1.p10 = (void*)(long long)nArg3;
        tLocal1.p18 = (void*)(long long)nArg4;
        tLocal1.n20 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, *(int*)((char*)&tLocal1 + 0), *(int*)((char*)&tLocal1 + 8)), 1, 0);
        nLocal4 = 22;
        break;
    }
    case 18:
    case 45:
    {
        *(int*)((char*)&tLocal1 + 0) = 0;
        *(int*)((char*)&tLocal1 + 8) = SkillsGetItemId(sub_00000001409D4A50(pArg2, 0, -1));
        tLocal1.p10 = (void*)(long long)nArg3;
        tLocal1.p18 = (void*)(long long)nArg4;
        tLocal1.n20 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, *(int*)((char*)&tLocal1 + 0), *(int*)((char*)&tLocal1 + 8)), 1, 0);
        nLocal4 = 22;
        break;
    }
    case 66:
    {
        nLocal3 = 1;
        nLocal4 = 30;
        break;
    }
    default:
    {
        nLocal4 = 1;
#line 969 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
        BC_ASSERT_TEXT(false, "0");
    }
    }
    if (nLocal3 == 1)
    {
        switch (sub_000000014049F2D0((UNIT*)pArg2))
        {
        case 19:
        case 22:
        case 43:
        case 47:
        case 64:
        case 65:
            return;
        }
    }
    if (sub_000000014049C1C0(nLocal4, (UNIT*)pArg2, (Object_14049C1C0*)(&tLocal1), 0, 0))
    {
        switch (nArg1)
        {
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 45:
            STATLIST_SetUnitStat((UNIT*)pArg2, 328, STATLIST_GetUnitBaseStat((UNIT*)pArg2, 328, 0) + 1, 0);
        }
        sub_000000014049D3B0(nArg1, pArg2, nArg3, nArg4);
    }
    if (!nLocal2)
    {
        sub_000000014049F190((UNIT*)pArg2);
    }
}

// 0x000000014049BFA0
void sub_000000014049BFA0(void* pArg1)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1))
    {
        return;
    }
    if (!sub_000000014049F5A0((UNIT*)pArg1))
    {
        return;
    }
    int nLocal1 = UnitGetControlIndex();
    int nLocal2 = sub_000000014049F2D0((UNIT*)pArg1);
    int nLocal3 = sub_000000014049F3C0((UNIT*)pArg1);
    int nLocal4 = sub_000000014049F4B0((UNIT*)pArg1);
    void* pLocal5 = UnitGetFromId(nLocal4, nLocal3);
    sub_000000014049F190((UNIT*)pArg1);
    int nLocal6 = 64;
    int nLocal7;
    if (nLocal2 == sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal7), &nLocal6)) && nLocal3 == 5)
    {
        sub_0000000140369170(sub_0000000140369110() + 500);
    }
    int nLocal9;
    int nLocal8;
    if (!pLocal5 || (nLocal8 = 0, nLocal2 == sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal9), &nLocal8))))
    {
        return;
    }
    switch (nLocal3)
    {
    case 0:
        if (!sub_000000014049D930((UNIT*)pArg1, (UNIT*)pLocal5, nLocal2, nLocal3, nLocal4))
        {
            return;
        }
        break;
    case 1:
        if (!sub_000000014049DA00((UNIT*)pArg1, (UNIT*)pLocal5, nLocal2, nLocal3, nLocal4))
        {
            return;
        }
        break;
    case 2:
        if (!sub_000000014049DC40(pArg1, pLocal5, nLocal2, nLocal3, nLocal4))
        {
            return;
        }
        break;
    case 4:
    case 5:
        if (!sub_000000014049DCD0((UNIT*)pArg1, pLocal5, nLocal2, nLocal3, nLocal4))
        {
            return;
        }
        break;
    default:
        if (!sub_00000001409F46F0(pLocal5))
        {
            SELECT_RefreshHoverUnit(nLocal1, 0);
            return;
        }
    }
    UNITMODE_DoUnitAction(nLocal2, pArg1, nLocal3, nLocal4);
}

// 0x000000014049C1C0
int sub_000000014049C1C0(int nArg1, UNIT* hUnit, Object_14049C1C0* pArg3, int nArg4, int nArg5)
{
#line 1026 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
    BC_ASSERT(hUnit);
    UNIT* pLocal1 = hUnit;
    int nLocal2;
    int nLocal3;
    switch (pLocal1->dwUnitType)
    {
    case 0:
        return sub_00000001404A1AD0(nArg1, hUnit, (Object_1404A3D30*)pArg3, nArg4);
    case 1:
        sub_0000000140611CB0(nArg1, pLocal1, (Object_140611CB0_1*)pArg3, nArg5);
        return 1;
    case 2:
        ((int(*)(int, void*, void*))sub_0000000140657530)(nArg1, pLocal1, pArg3);
        return 1;
    case 4:
        nLocal3 = sub_0000000140382210((unsigned long long)pArg3->p08);
        nLocal2 = sub_0000000140382210((unsigned long long)pArg3->p00);
        sub_000000014064A810(nArg1, pLocal1, nLocal2, nLocal3);
        return 1;
    }
    return 1;
}

// 0x000000014049C2F0
void UNITMODE_InteractWithUnit(unsigned short nArg1, int nArg2)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = UnitGetFromId(nArg2, nArg1);
    if (!pLocal2)
    {
        return;
    }
    unsigned char nLocal3 = 0;
    Object_14049C2F0_1 tLocal6 = {};
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pLocal1);
    switch ((int)nArg1)
    {
    case 2:
    {
        if (((Object_14049C2F0*)sub_0000000140A82780(nLocal4, UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 589)))->n15E == 46 && !sub_00000001419FC520(4))
        {
            UNITSND_PlayPlayerSpeech(pLocal1, 20);
            return;
        }
        void* pLocal5 = UnitGetPath((UNIT*)pLocal1);
        PATH_SetPathTarget(pLocal5, 0);
        sub_000000014049EEB0(&tLocal6, (UNIT*)pLocal1);
        if (sub_00000001409F4750(pLocal2))
        {
            int nLocal7 = UnitGetGameY((UNIT*)pLocal2);
            int nLocal8 = UnitGetGameX((UNIT*)pLocal2);
            UNITS_UpdateDirectionAndSpeed((UNIT*)pLocal1, nLocal8, nLocal7);
                Object_14049C2F0_2 tLocal9;
            memset(&tLocal9, 0, 56);
            tLocal9.n00 = sub_00000001409D54B0(SKILLS_GetHighestLevelSkillFromUnitAndId(pLocal1, 1, 0), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 606);
            int nLocal10 = UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 608);
            if (nLocal10 == 404)
            {
                if (!UnitGetMode((UNIT const*)pLocal2))
                {
                    void* pLocal11 = INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 616));
                    if (pLocal11 && UnitGetItemCode((UNIT*)pLocal11) == 0x20326671)
                    {
                        tLocal9.n00 = sub_00000001409D54B0(sub_00000001409D4A50(pLocal1, 0, -1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 619);
                    }
                    else
                    {
                        UNITSND_PlayPlayerSpeech(pLocal1, 20);
                        return;
                    }
                }
            }
            else
            {
                if (nLocal10 == 376)
                {
                    if (!UnitGetMode((UNIT const*)pLocal2))
                    {
                        int nLocal12 = 65;
                            int nLocal13;
                        MSG_SendDwords3((unsigned char)((bool(*)(int*))sub_0000000140381860)((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal13), &nLocal12)), nArg2, 0, -1);
                        return;
                    }
                    if (UnitGetMode((UNIT const*)pLocal2) == 2)
                    {
                        void* pLocal14 = INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 638));
                        if (pLocal14 && UnitGetItemCode((UNIT*)pLocal14) == 0x20686668)
                        {
                            tLocal9.n00 = sub_00000001409D54B0(sub_00000001409D4A50(pLocal1, 0, -1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 641);
                        }
                        else
                        {
                            UNITSND_PlayPlayerSpeech(pLocal1, 20);
                            return;
                        }
                    }
                }
            }
            tLocal9.n08 = -1;
            tLocal9.n10 = nArg1;
            tLocal9.n18 = nArg2;
            tLocal9.n20 = SkillsGetLevel((UNIT*)pLocal1, (Object_1409D5AE0*)sub_00000001409D4A50(pLocal1, tLocal9.n00, tLocal9.n08), 1, 0);
            sub_0000000140703D90((UNIT*)pLocal1, (Object_140703D90*)(&tLocal9));
        }
        if (sub_00000001409F8BB0((UNIT*)pLocal2) && UnitGetMode((UNIT const*)pLocal2) == 5)
        {
            int nLocal15 = 65;
                int nLocal16;
            MSG_SendDwords3((unsigned char)((bool(*)(int*))sub_0000000140381860)((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal16), &nLocal15)), nArg2, 2, -1);
        }
        else
        {
            void* pLocal17 = INVENTORYGetHandItem((D2InventoryStrc*)UnitGetInventoryEx((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 663));
                int nLocal18;
            if (pLocal17)
            {
                nLocal18 = UnitGetIdEx((UNIT*)pLocal17, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 664);
            }
            else
            {
                nLocal18 = -1;
            }
            int nLocal19 = UnitGetMode((UNIT const*)pLocal2);
            int nLocal20 = 65;
                int nLocal22;
            unsigned char nLocal21 = (unsigned char)((bool(*)(int*))sub_0000000140381860)((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal22), &nLocal20));
            MSG_SendDwords3(nLocal21, nArg2, nLocal19, nLocal18);
        }
        return;
    }
    case 1:
    {
        unsigned int nLocal23 = sub_0000000143701630();
        if ((long long)((unsigned long long)nLocal23 - UNITS_GetTimestamp((UNIT const*)pLocal2)) < 200)
        {
            return;
        }
        sub_00000001409F5190_SetTimestamp((UNIT*)pLocal2, (unsigned long long)nLocal23);
        int nLocal24 = 47;
            int nLocal25;
        sub_0000000140481EC0((unsigned char)((bool(*)(int*))sub_0000000140381860)((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal25), &nLocal24)), nArg2);
        return;
    }
    case 0:
    {
        nLocal3 = 1;
        int nLocal26 = UnitGetGameY((UNIT*)pLocal2);
        int nLocal27 = UnitGetGameX((UNIT*)pLocal2);
        UNITS_UpdateDirectionAndSpeed((UNIT*)pLocal1, nLocal27, nLocal26);
        break;
    }
    case 4:
    {
        void* pLocal28 = sub_000000014051D4C0();
        bool nLocal29 = sub_0000000142A47E70((Object_142A47E70*)sub_00000001404528A0()) && sub_00000001405EFB30(sub_00000001403A8960((Object_1403A8960*)pLocal28)) == pLocal2;
#line 692 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
        BC_ASSERT_TEXT((!nLocal29 || ITEMSGetType(pLocal2) == 4), "!isAutoGold || ITEMSGetType(hTarget) == ITEMTYPE_GOLD");
        if (!nLocal29)
        {
            sub_000000014049EEB0(&tLocal6, (UNIT*)pLocal1);
        }
        if (sub_0000000140336790() && sub_0000000140520030((Object_140520030*)pLocal28, UnitGetControlIndex()) == 370)
        {
            void* pLocal30 = sub_0000000140A71480(pLocal1);
            if (pLocal30)
            {
                int nLocal31 = sub_00000001409F8DC0((UNIT*)pLocal1, 3, !sub_000000014036B040());
                void* pLocal32 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 705);
                    unsigned int nLocal34;
                    unsigned int nLocal33;
                if (!INVENTORY_GetFreePosition((Object_140A74310*)pLocal32, (UNIT*)pLocal2, nLocal31, &nLocal33, &nLocal34, 3))
                {
                    UNITSND_PlayPlayerSpeech(pLocal1, 24);
                    return;
                }
                int nLocal35 = sub_000000014049F170(nLocal33, nLocal34);
                int nLocal36 = sub_000000014054C850((UNIT*)pLocal30);
                int nLocal37 = UnitGetGameY((UNIT*)pLocal2);
                int nLocal38 = UnitGetGameX((UNIT*)pLocal2);
                int nLocal39 = UnitGetIdEx((UNIT*)pLocal30, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 710);
                int nLocal40 = 95;
                    int nLocal42;
                unsigned char nLocal41 = (unsigned char)((bool(*)(int*))sub_0000000140381860)((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal42), &nLocal40));
                sub_00000001404820D0(nLocal41, nArg2, nLocal39, nLocal38, nLocal37, nLocal36, nLocal35);
            }
        }
        else
        {
                int nLocal43;
            if (!sub_00000001404032B0(1))
            {
                nLocal43 = 1;
            }
            else
            {
                nLocal43 = 0;
            }
            int nLocal44 = UnitGetGameY((UNIT*)pLocal2);
            int nLocal45 = UnitGetGameX((UNIT*)pLocal2);
            int nLocal46 = 22;
                int nLocal48;
            unsigned char nLocal47 = (unsigned char)((bool(*)(int*))sub_0000000140381860)((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal48), &nLocal46));
            sub_0000000140481FD0(nLocal47, nArg2, nLocal45, nLocal44, nLocal43);
        }
        return;
    }
    case 5:
    {
        int nLocal49 = 64;
            int nLocal50;
        sub_0000000140481EC0((unsigned char)((bool(*)(int*))sub_0000000140381860)((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal50), &nLocal49)), nArg2);
        return;
    }
    }
    if (nLocal3)
    {
        void* pLocal51 = UnitGetPath((UNIT*)pLocal1);
        PATH_ClearPathingFlagAndPoints((D2DynamicPathStrc*)pLocal51);
        sub_0000000140AD4390((D2DynamicPathStrc*)pLocal51);
    }
    if (!nArg1 && pLocal2 != pLocal1 && sub_000000014050CFE0(nArg2))
    {
        sub_00000001406A5350(nArg2);
        return;
    }
    if (StatsGetState((UNIT*)pLocal2, 7))
    {
        int nLocal52 = INVENTORYGetLinkUnitId((Object_140A70680*)UnitGetInventoryEx((UNIT*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 740));
        int nLocal53 = 19;
        int nLocal55;
        unsigned char nLocal54 = (unsigned char)((bool(*)(int*))sub_0000000140381860)((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal55), &nLocal53));
        MSG_SendTwoDwords(nLocal54, nArg2, nLocal52);
    }
}

// 0x000000014049CD50
unsigned char sub_000000014049CD50(void* pArg1, int nArg2)
{
    if (sub_000000014049DDE0((UNIT*)pArg1, nArg2))
    {
        sub_000000014049CDE0((UNIT*)pArg1, nArg2);
        sub_00000001404B0730(pArg1, nArg2, 0);
        return 1;
    }
    return 0;
}

// 0x000000014049CDA0
bool sub_000000014049CDA0(void* pArg1, int nArg2)
{
    return sub_000000014049DDE0((UNIT*)pArg1, nArg2) ? true : false;
}

// 0x000000014049CDE0
void sub_000000014049CDE0(UNIT* pArg1, int nArg2)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = 0;
    if (nLocal1 == 0)
    {
        switch (nArg2)
        {
        case 0:
        case 4:
        case 19:
            nLocal2 = 1;
        }
    }
    if (nLocal1 == 1)
    {
        switch (nArg2)
        {
        case 0:
        case 3:
        case 13:
            nLocal2 = 1;
        }
    }
    if (nLocal2 == 0)
        return;
    int nLocal3 = UnitGetNodeIndex(pArg1);
    if (!(nLocal3 & 0xF0))
        return;
    int nLocal4 = nLocal3 & 0xF;
    int nLocal5 = nLocal3 & 0xF0;
    int nLocal6 = nLocal4;
    if (nLocal6 != 0)
    {
    }
    else
        return;
    int nLocal7 = -1;
    for (int nLocal8 = 0; nLocal8 < 9; ++nLocal8)
    {
        if (g_0000000145BF65A0[nLocal8].n00 == nLocal5)
            nLocal7 = g_0000000145BF65A0[nLocal8].n04;
    }
    if (nLocal7 != -1)
        sub_000000014053BCA0(pArg1, nLocal7, 2, 0, 0, 0, 0);
}

// 0x000000014049CF60
void sub_000000014049CF60(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = UnitGetType((UNIT*)pArg1);
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
    BC_ASSERT_TEXT((!nLocal1 || nLocal1 == 1), "unitType == UNIT_PLAYER || unitType == UNIT_MONSTER");
    if (nLocal1 && nLocal1 != 1)
    {
        return;
    }
    if (!nArg2 || !nArg3)
    {
        return;
    }
    if (UnitIsDead((UNIT*)pArg1))
    {
        return;
    }
    Object_14049CF60* pLocal2 = (Object_14049CF60*)pArg1;
    pLocal2->nD4 = nArg2;
    pLocal2->nD6 = nArg3;
    pLocal2->nB9 = 1;
    if (pArg1 == UnitGetControl(UnitGetControlIndex()))
    {
        return;
    }
    void* pLocal3 = UnitGetRoom((UNIT*)pArg1);
    int nLocal4 = 0;
    int nLocal5 = UnitGetGameX((UNIT*)pArg1);
    int nLocal6 = UnitGetGameY((UNIT*)pArg1);
    int nLocal7;
    switch (nArg4)
    {
    case 1:
    {
        nLocal7 = 10;
        break;
    }
    case 2:
    {
        nLocal7 = 0;
        break;
    }
    case 0:
    default:
    {
        nLocal7 = 15;
        if (nLocal1 == 1)
        {
            switch (UnitGetMode((UNIT const*)pArg1))
            {
            case 3:
            case 4:
            case 5:
            {
                nLocal7 = 5;
                break;
            }
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            {
                nLocal7 = 7;
            }
            }
        }
    }
    }
    if (sub_000000014041DF40(nArg2 - nLocal5) > nLocal7)
    {
        nLocal4 = 1;
    }
    if (sub_000000014041DF40(nArg3 - nLocal6) > nLocal7)
    {
        nLocal4 = 1;
    }
    if (nLocal4 && !nArg4 && nArg5 > 0)
    {
        int nLocal8 = PATH_ComputeSquaredDistance(nLocal5, nLocal6, nArg2, nArg3);
        if (nLocal8 < 100 && PATH_ComputeSquaredDistance(nLocal5, nLocal6, nArg5, nArg6) < nLocal8)
        {
            nLocal4 = 0;
        }
    }
    if (!nLocal4)
    {
        int nLocal9 = UNITS_GetClientCoordX((UNIT const*)pArg1);
        int nLocal10 = UNITS_GetClientCoordY((UNIT const*)pArg1);
        int nLocal11 = nArg2;
        int nLocal12 = nArg3;
        sub_00000001409D1500(&nLocal11, &nLocal12);
        if (nArg2 != nLocal5 && nArg3 != nLocal6 && !sub_00000001405F34F0(pArg1, nLocal9, nLocal10) && !sub_00000001405F34F0(pArg1, nLocal11, nLocal12))
        {
            nLocal4 = 1;
        }
    }
    if (nLocal4)
    {
        void* pLocal13 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal3, nArg2, nArg3);
        if (!pLocal13)
        {
            pLocal13 = sub_000000014090BC00((Object_14090BC00*)gpGlobal_007A0634, nArg2, nArg3);
            if (!pLocal13)
            {
                return;
            }
        }
        if (!nLocal1)
        {
            sub_00000001404A2C60(pArg1, pLocal13, nArg2, nArg3);
            return;
        }
        void* pLocal14 = UnitGetPath((UNIT*)pArg1);
        ((int(*)(D2DynamicPathStrc*, void*, void*, int, int))sub_0000000140A65690)((D2DynamicPathStrc*)pLocal14, pArg1, pLocal13, (unsigned short)nArg2, nArg3);
    }
}

// 0x000000014049D3B0
void sub_000000014049D3B0(int nArg1, void* pArg2, int nArg3, int nArg4)
{
    switch (nArg1)
    {
    case 19:
    case 22:
    case 43:
    case 47:
    case 64:
    case 65:
        break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 45:
    {
        D2SkillStrc* pLocal1 = (D2SkillStrc*)UNITS_GetUsedSkill((UNIT*)pArg2);
        int nLocal2 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 778);
        if (nLocal2 == 266 && pLocal1 && pLocal1->nParam1 > 1)
        {
            break;
        }
    }
    default:
    {
        switch (nArg1)
        {
        case 1:
        case 3:
        case 8:
        case 15:
        {
            unsigned char nLocal3 = 1;
            sub_00000001404822B0((unsigned char)nArg1, (unsigned short)nArg3, (unsigned short)nArg4, UnitGetPath((UNIT*)pArg2), nLocal3);
            return;
        }
        case 2:
        case 4:
        case 9:
        case 10:
        case 16:
        case 17:
        {
            bool nLocal4 = UnitGetMode((UNIT const*)pArg2) != 1 && UnitGetMode((UNIT const*)pArg2) != 5;
            sub_00000001404823B0((unsigned char)nArg1, nArg3, nArg4, UnitGetPath((UNIT*)pArg2), (unsigned char)nLocal4);
            return;
        }
        case 6:
        case 7:
        case 13:
        case 14:
        case 18:
        case 45:
            MSG_SendTwoDwords((unsigned char)nArg1, nArg3, nArg4);
            return;
        case 66:
        {
            alignas(2) unsigned short nLocal5 = (unsigned short)UnitGetGameY((UNIT*)pArg2);
            alignas(2) unsigned short nLocal6 = (unsigned short)UnitGetGameX((UNIT*)pArg2);
            sub_0000000140483150((unsigned char)nArg1, (unsigned short)nArg3, nLocal6, nLocal5);
            return;
        }
        default:
            sub_0000000140481BD0((unsigned char)nArg1, (unsigned short)nArg3, (unsigned short)nArg4);
        }
    }
    }
}

// 0x000000014049D6C0
static int UNITMODE_IsTargetInRange(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    void* pLocal1 = nullptr;
    switch (nArg3)
    {
    case 6:
        pLocal1 = UNITS_GetLeftSkill(pArg1);
        break;
    case 13:
        pLocal1 = UNITS_GetRightSkill(pArg1);
    }
    if (pLocal1)
    {
        D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal1);
        if (pLocal2 && pLocal2->wSrvDoFunc == 19)
        {
            int nLocal3;
            int nLocal4;
            if (PLAYER_IsInAuraRange(pLocal1, pArg2, (int*)(&nLocal3), (int*)(&nLocal4)))
                return 0;
            else
                return 1;
        }
    }
    int nLocal5 = UnitGetType(pArg2);
    if (nLocal5 == 2)
        return sub_00000001409FF940(pArg1, pArg2) && !UNITS_TestCollisionBetweenInteractingUnits(pArg1, pArg2, 0x804) ? 0 : 1;
    if (nLocal5 == 4 || nLocal5 == 5)
        return sub_00000001409A2640(pArg2, pArg1) > 4 ? 1 : 0;
    int nLocal6 = sub_00000001409F6A00(pArg1, pArg2);
    if (UNITS_IsInMeleeRange(pArg1, pArg2, nLocal6, nullptr))
        return 0;
    return 1;
}

// 0x000000014049D850
static void sub_000000014049D850(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_14049D850 tLocal1;
    tLocal1.n00 = sub_00000001403682C0();
    if (*(unsigned char*)((char*)&tLocal1 + 1))
    {
        int nLocal2 = 4;
        int nLocal3;
        UNITMODE_DoUnitAction(sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal3), &nLocal2)), pArg1, nArg3, nArg4);
    }
    else
    {
        int nLocal4 = 2;
        Object_14049D850_1 tLocal5;
        UNITMODE_DoUnitAction(sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&tLocal5), &nLocal4)), pArg1, nArg3, nArg4);
    }
    if (UnitGetMode((UNIT const*)pArg1) != 1 && UnitGetMode((UNIT const*)pArg1) != 5)
    {
        PLAYER_SetPlayerMode(nArg2, pArg1, nArg3, nArg4, 0);
    }
}

// 0x000000014049D930
static int sub_000000014049D930(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = UnitGetControlIndex();
    if (UnitIsDead(pArg2) && !ROSTER_CanLoot(UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"), 0x475), nArg5))
    {
        SELECT_RefreshHoverUnit(nLocal1, nullptr);
        return 0;
    }
    if (!sub_00000001409F46F0(pArg2))
    {
        SELECT_RefreshHoverUnit(nLocal1, nullptr);
        return 0;
    }
    if (UNITMODE_IsTargetInRange(pArg1, pArg2, nArg3))
    {
        sub_000000014049D850(pArg1, nArg3, nArg4, nArg5);
        return 0;
    }
    return 1;
}

// 0x000000014049DA00
static int sub_000000014049DA00(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = 0;
    int nLocal2 = UnitGetControlIndex();
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    if (UnitIsDead(pArg2))
    {
        void* pLocal4 = nullptr;
        switch (nArg3)
        {
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            pLocal4 = UNITS_GetLeftSkill(pArg1);
            break;
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
            pLocal4 = UNITS_GetRightSkill(pArg1);
            break;
        case 11:
        case 18:
        case 45:
            pLocal4 = sub_00000001409D4A50(pArg1, 0, -1);
        }
        if (!pLocal4)
        {
            SELECT_RefreshHoverUnit(nLocal2, nullptr);
            return 0;
        }
        D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal3, sub_00000001409D54B0(pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 0x4C2));
        if (!pLocal5)
        {
            SELECT_RefreshHoverUnit(nLocal2, nullptr);
            return 0;
        }
        if (!(((unsigned char*)&pLocal5->anFlags)[3] & gdwBitMasks[0]))
        {
            SELECT_RefreshHoverUnit(nLocal2, nullptr);
            return 0;
        }
        nLocal1 = 1;
    }
    if (nLocal1 == 0 && !sub_00000001409F46F0(pArg2))
    {
        SELECT_RefreshHoverUnit(nLocal2, nullptr);
        return 0;
    }
    if (UNITMODE_IsTargetInRange(pArg1, pArg2, nArg3))
    {
        sub_000000014049D850(pArg1, nArg3, nArg4, nArg5);
        return 0;
    }
    return 1;
}

// 0x000000014049DC40
static int sub_000000014049DC40(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = UnitGetControlIndex();
    if (!sub_00000001409F46F0(pArg2))
    {
        SELECT_RefreshHoverUnit(nLocal1, nullptr);
        return 0;
    }
    if (UNITMODE_IsTargetInRange((UNIT*)pArg1, (UNIT*)pArg2, nArg3))
    {
        sub_000000014049D850((UNIT*)pArg1, nArg3, nArg4, nArg5);
        return 0;
    }
    return 1;
}

// 0x000000014049DCD0
static int sub_000000014049DCD0(UNIT* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = UnitGetControlIndex();
    if (!sub_00000001409F46F0(pArg2))
    {
        SELECT_RefreshHoverUnit(nLocal1, nullptr);
        return 0;
    }
    if (UNITMODE_IsTargetInRange(pArg1, (UNIT*)pArg2, nArg3))
    {
        void* pLocal2;
        D2DynamicPathStrc* pLocal3;
        int nLocal4;
        if ((nLocal4 = (pLocal3 = UnitGetPath(pArg1), PATH_GetPathPoints((Object_1409E8A10*)pLocal3, &pLocal2))) > 0)
        {
            unsigned int nLocal5 = UnitGetMode((UNIT const*)pArg1);
            if ((nLocal5 == 4 || nLocal5 == 9) && sub_00000001409FB4E0(pArg1))
                sub_000000014049D850(pArg1, nArg3, nArg4, nArg5);
            else
                PLAYER_SetPlayerMode(nArg3, pArg1, nArg4, nArg5, 0);
        }
        return 0;
    }
    return 1;
}

// 0x000000014049DDE0
static int sub_000000014049DDE0(UNIT* pArg1, int nArg2)
{
    sub_0000000140717C10(pArg1);
    UNITS_SetUnitFlag40(pArg1, 0);
    if (sub_00000001403A0330(pArg1, nArg2))
    {
        sub_000000014053CA60(pArg1, 0);
        return 1;
    }
    return 0;
}

// 0x000000014049EEB0
static void sub_000000014049EEB0(void* pArg1, UNIT* pArg2)
{
    if (UnitGetMode((UNIT const*)pArg2) == 6 || UnitGetMode((UNIT const*)pArg2) == 2 || UnitGetMode((UNIT const*)pArg2) == 3)
        sub_00000001404A1AD0(7, pArg2, nullptr, 1);
    sub_00000001404A1230(pArg2);
}

