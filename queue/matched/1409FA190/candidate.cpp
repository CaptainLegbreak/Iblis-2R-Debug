// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct Object_1409E96E0;
struct Object_1409F4B40;
struct Object_1409FA190;
struct Object_1409FA190_1;
struct Object_1409FA190_2;
struct UNIT;
struct Object_1409FA190_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1409FA190_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1409FA190
{
    char _unk0x00[0x208];
    unsigned char n208;                     // 0x208
};
struct UNIT
{
    char _unk0x00[0xC];
    unsigned int dwAnimMode;                // 0x0C
    char _unk0x10[0x44];
    int dwSeqSpeed;                         // 0x54
    char _unk0x58[0x10];
    short wAnimSpeed;                   // 0x68
};

void sub_00000001403A8B00(void*, void*);   // 0x00000001403A8B00
void* sub_00000001403A91E0(void*);   // 0x00000001403A91E0
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D3170(UNIT*, int);   // 0x00000001409D3170
int StatsUnitIsDisguised(void*);   // 0x00000001409D3290
D2SkillStrc* SKILLS_GetUsedSkillFromSkillList(D2SkillListStrc*);   // 0x00000001409D4A20
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
bool sub_00000001409DCC30(void*);   // 0x00000001409DCC30
void PATH_SetVelocity(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
int PATH_GetType(Object_1409E96E0*);   // 0x00000001409E96E0
float sub_00000001409EAE70(void*);   // 0x00000001409EAE70
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
UNIT* UnitGetUpdateUnit(UNIT*);   // 0x00000001409F6000
int UNITS_GetBaseAnimSpeed(UNIT*, int, int, int);   // 0x00000001409F9BA0
int UNITS_IsAnimModeKnockBack(void*, int, int);   // 0x00000001409F9C50
int UNITS_CanAnimModeUseVelocityModifier(void*, int, int, int);   // 0x00000001409F9CB0
int UNITS_CanAnimModeUseAttackRate(UNIT*, int, int, int);   // 0x00000001409F9E00
int UNITS_AnimModeAllowsAnimSpeed(void*, int, int, int);   // 0x00000001409F9F50
// iblis: differs the types here are placeholders, and the code is the same
int UNITS_IsAnimModeGetHit(void*, int, int);   // 0x00000001409F9FC0
int UNITS_IsAnimModeBlock(void*, int, int);   // 0x00000001409FA020
int UNITS_IsSeqAnimSpeedModulatedByFCR(UNIT*, int, int);   // 0x00000001409FA080
void UNITS_SetAnimData(UNIT*, int, int, int);   // 0x00000001409FC770
int sub_00000001409FCFE0(void*, int);   // 0x00000001409FCFE0
bool sub_00000001409FD3D0(void*);   // 0x00000001409FD3D0
bool sub_00000001409FF520(void*);   // 0x00000001409FF520
int sub_0000000140A00130(void*);   // 0x0000000140A00130
int sub_0000000140A00150(UNIT*);   // 0x0000000140A00150
void UNITS_MergeDualWieldWeaponStatLists(UNIT*, UNIT*);   // 0x0000000140A001D0
void sub_0000000140A00380(void*);   // 0x0000000140A00380
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A005F0(void*, int, int);   // 0x0000000140A005F0
int UNITS_GetAnimStatBasePercentage(void*, int);   // 0x0000000140A00730
void* sub_0000000140A2E750();   // 0x0000000140A2E750
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int ITEMS_CanBeEquipped(void*);   // 0x0000000140A4A4B0
void* INVENTORY_GetCompositItem(void*, unsigned char);   // 0x0000000140A6CD30
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
unsigned int sub_0000000140B18C00(void*);   // 0x0000000140B18C00
void* sub_0000000140B537C0(void*, int, int, int, void*, unsigned char);   // 0x0000000140B537C0
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x00000001409FA190
void UnitUpdateAnimRateAndVel(UNIT* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1)
    {
        DebugTrace((char const*)"UnitUpdateAnimRateAndVel(): nullptr unit  FILE:%s  LINE:%d", pArg2, nArg3);
        return;
    }
    int nLocal1 = UnitGetType(pArg1);
    if (nLocal1 >= 5)
    {
        DebugTrace((char const*)"UnitUpdateAnimRateAndVel(): invalid unit (TYPE:%d)  FILE:%s  LINE:%d", nLocal1, pArg2, nArg3);
        return;
    }
    if (nLocal1 == 4)
        return;
    UNIT* pLocal2 = pArg1;
    int nLocal3 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xECF);
    unsigned int nLocal4 = UnitGetMode((UNIT const*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal3, &nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xED2);
    UNITS_SetAnimData(pArg1, nLocal1, nLocal3, nLocal4);
    UNIT* pLocal5 = UnitGetUpdateUnit(pArg1);
    unsigned int nLocal6 = pLocal5->dwAnimMode;
    if (!UnitGetType(pArg1) && UnitGetMode((UNIT const*)pArg1) == 18 && nLocal6 == 256)
        nLocal6 = sub_0000000140B18C00(pArg1);
    if (UNITS_IsSeqAnimSpeedModulatedByFCR(pArg1, nLocal1, nLocal4))
    {
        int nLocal7 = UNITS_GetAnimStatBasePercentage(pArg1, 2);
        int nLocal8 = 100;
        nLocal8 += nLocal7;
        if (nLocal8 > 175)
            nLocal8 = 175;
        int nLocal9 = nLocal8 * nLocal6 / 100;
#line 3819 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(nLocal9 >= 0 && nLocal9 <= 0x7FFF, "nAnimRate >= 0 && nAnimRate <= 32767");
        pLocal2->wAnimSpeed = (short)((nLocal9 > 0 ? nLocal9 : 0) < 0x7FFF ? nLocal9 > 0 ? nLocal9 : 0 : 0x7FFF);
        pLocal2->dwSeqSpeed = pLocal2->wAnimSpeed;
    }
    else if (UNITS_IsAnimModeBlock(pArg1, nLocal1, nLocal4))
    {
        int nLocal10 = UNITS_GetAnimStatBasePercentage(pArg1, 3);
        int nLocal11 = 50;
        if (StatsGetState_1409D1C80(pArg1, 101))
            nLocal11 += nLocal11;
        nLocal11 += nLocal10;
        int nLocal12 = nLocal11 * nLocal6 / 100 < 1 ? 1 : nLocal11 * nLocal6 / 100;
#line 3833 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(nLocal12 >= 0 && nLocal12 <= 0x7FFF, "nAnimRate >= 0 && nAnimRate <= 32767");
        pLocal2->wAnimSpeed = (short)((nLocal12 > 0 ? nLocal12 : 0) < 0x7FFF ? nLocal12 > 0 ? nLocal12 : 0 : 0x7FFF);
    }
    else if (UNITS_IsAnimModeGetHit(pArg1, nLocal1, nLocal4))
    {
        int nLocal13 = UNITS_GetAnimStatBasePercentage(pArg1, 1);
        int nLocal14 = 50;
        nLocal14 += nLocal13;
        nLocal14 += sub_00000001409FCFE0(pArg1, 212);
        int nLocal15 = nLocal14 * nLocal6 / 100;
#line 3847 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(nLocal15 >= 0 && nLocal15 <= 0x7FFF, "nAnimRate >= 0 && nAnimRate <= 32767");
        pLocal2->wAnimSpeed = (short)((nLocal15 > 0 ? nLocal15 : 0) < 0x7FFF ? nLocal15 > 0 ? nLocal15 : 0 : 0x7FFF);
    }
    else if (UNITS_IsAnimModeKnockBack(pArg1, nLocal1, nLocal4))
    {
        int nLocal16 = UNITS_GetBaseAnimSpeed(pArg1, nLocal1, nLocal3, nLocal4);
#line 3853 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(nLocal16 >= 0 && nLocal16 <= 0x7FFF, "nAnimRate >= 0 && nAnimRate <= 32767");
        pLocal2->wAnimSpeed = (short)((nLocal16 > 0 ? nLocal16 : 0) < 0x7FFF ? nLocal16 > 0 ? nLocal16 : 0 : 0x7FFF);
        int nLocal17 = 0x1000;
        PATH_SetVelocity((D2DynamicPathStrc*)UnitGetPath(pArg1), nLocal17, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xF11);
    }
    else if (UNITS_CanAnimModeUseVelocityModifier(pArg1, nLocal1, nLocal3, nLocal4))
    {
        D2DynamicPathStrc* pLocal18 = UnitGetPath(pArg1);
        if (!pLocal18)
        {
            DebugTrace((char const*)"UnitUpdateAnimRateAndVel(): nullptr path (TYPE:%d  CLASS:%d)  FILE:%s  LINE:%d", nLocal1, nLocal3, pArg2, nArg3);
            return;
        }
        int nLocal19 = UNITS_GetAnimStatBasePercentage(pArg1, 4);
        int nLocal20 = StatsGetCurrentStat(pArg1, 67, 0);
        nLocal20 += nLocal19;
        if (PATH_GetType((Object_1409E96E0*)pLocal18) == 17)
        {
            float fLocal21 = (float)nLocal20;
            nLocal20 = (int)(fLocal21 * sub_00000001409EAE70(pLocal18));
        }
        if (nLocal20 < 25)
            nLocal20 = 25;
        int nLocal22 = UNITS_GetBaseAnimSpeed(pArg1, nLocal1, nLocal3, nLocal4);
        int nLocal23 = nLocal20 * nLocal22 / 100;
        if (nLocal23 < 0 || nLocal23 > 0x7FFF)
        {
            DebugTrace((char const*)"UnitUpdateAnimRateAndVel(): bad velocity:%d  (TYPE:%d  CLASS:%d)  FILE:%s  LINE:%d", nLocal23, nLocal1, nLocal3, pArg2, nArg3);
#line 3892 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
            D2_ASSERT_TEXT(nLocal23 >= 0 && nLocal23 <= 0x7FFF, "nAnimRate >= 0 && nAnimRate <= 32767");
        }
        pLocal2->wAnimSpeed = (short)((nLocal23 > 0 ? nLocal23 : 0) < 0x7FFF ? nLocal23 > 0 ? nLocal23 : 0 : 0x7FFF);
        int nLocal24 = sub_0000000140A005F0(pArg1, nLocal1, nLocal3);
        int nLocal25 = nLocal20 * nLocal24 / 100;
        PATH_SetVelocity((D2DynamicPathStrc*)UnitGetPath(pArg1), nLocal25, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xF39);
    }
    else if (UNITS_CanAnimModeUseAttackRate(pArg1, nLocal1, nLocal3, nLocal4))
    {
        sub_0000000140A00380(pArg1);
        int nLocal26 = StatsGetCurrentStat(pArg1, 68, 0);
        int nLocal27 = UNITS_GetAnimStatBasePercentage(pArg1, 0);
        int nLocal28 = nLocal26;
        nLocal26 = nLocal28 + nLocal27;
        D2SkillStrc* pLocal29 = SKILLS_GetUsedSkillFromSkillList(UNITS_GetSkillList(pArg1));
        Object_1409FA190* pLocal30 = pLocal29 ? (Object_1409FA190*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal29) : nullptr;
        if (sub_00000001409FF520(pArg1) && (pLocal30 && pLocal30->n208 > 1 || !pLocal30 && nLocal1 == 1 && sub_00000001409DCC30(pArg1)))
        {
            void* pLocal31 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xF4C);
            UNIT* pLocal32 = (UNIT*)INVENTORY_GetCompositItem(pLocal31, 5);
            UNIT* pLocal33 = (UNIT*)INVENTORY_GetCompositItem(pLocal31, 6);
            bool bLocal34 = ITEMS_CanBeEquipped(pLocal32) && ITEMSIsA(pLocal32, 45);
            bool bLocal35 = ITEMS_CanBeEquipped(pLocal33) && ITEMSIsA(pLocal33, 45);
            if (!bLocal34)
            {
                pLocal32 = nullptr;
                if (bLocal35)
                    sub_0000000140912FC0(pArg1, pLocal33, 0);
            }
            else
                UNITS_MergeDualWieldWeaponStatLists(pArg1, pLocal32);
            int nLocal36 = StatsGetCurrentStat(pArg1, 68, 0);
            int nLocal37 = nLocal36 + UNITS_GetAnimStatBasePercentage(pArg1, 0);
            if (!bLocal35)
            {
                pLocal33 = nullptr;
                if (bLocal34)
                    sub_0000000140912FC0(pArg1, pLocal32, 0);
            }
            else
                UNITS_MergeDualWieldWeaponStatLists(pArg1, pLocal33);
            int nLocal38 = StatsGetCurrentStat(pArg1, 68, 0);
            int nLocal39 = nLocal38 + UNITS_GetAnimStatBasePercentage(pArg1, 0);
            bool bLocal40 = sub_00000001409FD3D0(pArg1);
            if ((bLocal34 || !pLocal32 && bLocal40) && (bLocal35 || !pLocal33 && bLocal40))
                nLocal26 = (nLocal37 + nLocal39) / 2;
            sub_0000000140A00380(pArg1);
        }
        int nLocal41 = sub_00000001409FCFE0(pArg1, 213);
        int nLocal42 = nLocal26;
        nLocal26 = nLocal42 + nLocal41;
        if (!UnitGetType(pArg1) && UnitGetMode((UNIT const*)pArg1) == 18)
            nLocal26 -= 30;
        int nLocal43 = sub_0000000140A00130(pArg1);
        int nLocal44 = sub_0000000140A00150(pArg1);
        nLocal26 = *(int*)sub_0000000140502C70(&nLocal26, &nLocal43, &nLocal44);
        int nLocal45 = nLocal26 * nLocal6 / 100;
        bool bLocal46 = !UnitGetType(pArg1) && sub_00000001409D3170(pArg1, 39) && StatsUnitIsDisguised(pArg1);
        if (bLocal46)
        {
            unsigned char nLocal47 = UnitGetGameVersion((UNIT const*)pArg1);
            void* pLocal48 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xF8E);
            int nLocal49 = nLocal1;
            int nLocal50 = nLocal3;
            Object_1409FA190_1* pLocal51 = (Object_1409FA190_1*)sub_0000000140B537C0(pArg1, nLocal50, 4, nLocal49, pLocal48, nLocal47);
            unsigned char nLocal52 = UnitGetGameVersion((UNIT const*)pArg1);
            void* pLocal53 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xF90);
            int nLocal54 = UnitGetType(pArg1);
            int nLocal55 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xF90);
            Object_1409FA190_2* pLocal56 = (Object_1409FA190_2*)sub_0000000140B537C0(pArg1, nLocal55, 7, nLocal54, pLocal53, nLocal52);
            int nLocal57 = (unsigned int)(nLocal26 * pLocal56->n0C) / 100;
            nLocal45 = (unsigned int)(nLocal57 * pLocal51->n08) / pLocal56->n08;
            int nLocal58 = (unsigned int)(pLocal56->n08 << 8) / nLocal57;
            int nLocal59 = (unsigned int)(pLocal51->n08 << 8) / nLocal45;
            if (nLocal58 < nLocal59)
                ++nLocal45;
#line 3997 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
            D2_ASSERT_TEXT(nLocal58 == (unsigned int)(pLocal51->n08 << 8) / nLocal45, "untransformedAttackDuration == ((transformedAnimInfo->dwFrames << ANIM_RATE_FIXED_SHIFT) / nAnimRate)");
        }
#line 4000 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(nLocal45 >= 0 && nLocal45 <= 0x7FFF, "nAnimRate >= 0 && nAnimRate <= 32767");
        pLocal2->wAnimSpeed = (short)((nLocal45 > 0 ? nLocal45 : 0) < 0x7FFF ? nLocal45 > 0 ? nLocal45 : 0 : 0x7FFF);
        pLocal2->dwSeqSpeed = pLocal2->wAnimSpeed;
    }
    else if (UNITS_AnimModeAllowsAnimSpeed(pArg1, nLocal1, nLocal3, nLocal4))
    {
        unsigned int nLocal60 = nLocal6;
#line 4007 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT((int)nLocal60 >= 0 && (int)nLocal60 <= 0x7FFF, "nAnimRate >= 0 && nAnimRate <= 32767");
        pLocal2->wAnimSpeed = (short)((int)((int)nLocal60 > 0 ? nLocal60 : 0) < 0x7FFF ? (int)nLocal60 > 0 ? nLocal60 : 0 : 0x7FFF);
    }
    else
    {
        int nLocal61 = StatsGetCurrentStat(pArg1, 69, 0);
        if (nLocal61 < 15)
            nLocal61 = 15;
        if (nLocal61 > 175)
            nLocal61 = 175;
        int nLocal62 = nLocal61 * nLocal6 / 100;
#line 4018 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(nLocal62 >= 0 && nLocal62 <= 0x7FFF, "nAnimRate >= 0 && nAnimRate <= 32767");
        pLocal2->wAnimSpeed = (short)((nLocal62 > 0 ? nLocal62 : 0) < 0x7FFF ? nLocal62 > 0 ? nLocal62 : 0 : 0x7FFF);
    }
    void* pLocal63 = sub_00000001403A91E0(sub_0000000140A2E750());
    UNIT* pLocal64 = pArg1;
    sub_00000001403A8B00(pLocal63, &pLocal64);
}
