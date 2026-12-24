// Starting point from Iblis-Resurrected, ReleaseAssert 0x140564DC0 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: std:c++17
// 0x0000000140E37610  Source/D2Game/Skills/SkilPal.cpp
// Adapted from Iblis-Codex SKILLS_SrvSt31_Charge (1.14d, Source/D2Game/SKILLS/SkilPal.cpp) and D2MOO (MIT): a charger
// already in melee reach attacks at once (players) or switches to its attack mode (monsters); otherwise it remembers
// its target and runs at its run speed scaled by its velocity bonus (at least 50) plus dwCalc[1] percent.
#include "D2Assert.h"

struct D2DynamicPathStrc;

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};

using Size = unsigned long long;
bool D2_ReportDetailedAssert(D2DetailedAssertSite* pSite);   // 0x0000000140335770
bool D2_ReportSizeComparison(D2DetailedAssertSite* pSite, const Size* pValue, const Size* pSize);

struct D2UnitStrc;

struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2SkillsTxt
{
    char _unk0x00[0x190];
    unsigned int dwCalc[4];                          // +0x190
};

struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                                     // +0x24
    int nParam2;                                     // +0x28
    int nTargetType;                                 // +0x2C
    int nTargetGUID;                                 // +0x30
};

struct D2CharStatsTxt
{
    unsigned char pad0x00[0x3D];
    unsigned char nRunSpeed;                         // +0x3D
    unsigned char pad0x3E[0x92];
};

struct D2CharStatsVector
{
    D2CharStatsTxt* pData;
    Size nSize;

    __forceinline const D2CharStatsTxt& operator[](Size n) const
    {
        if (n >= nSize)
        {
            if ([&n, this](...) -> bool
            {
                static D2DetailedAssertSite site = { __FILE__, __LINE__, "n", "Assertion Failed", "BC_ASSERT: n < m_size" };
                return D2_ReportSizeComparison(&site, &n, &nSize);
            }())
                __debugbreak();
        }
        return pData[n];
    }

    Size size() const { return nSize; }
};

struct D2DataTables
{
    unsigned char pad0x00[0x1240];
    D2CharStatsVector plrDataTbl;                    // +0x1240
};

struct D2MonStatsTxt
{
    char _unk0x00[0x6A];
    short nRun;                                      // +0x6A
};

struct D2ModeChangeStrc
{
    int nMode;                                       // +0x00
    D2UnitStrc* pUnit;                               // +0x08
    D2UnitStrc* pTargetUnit;                         // +0x10
    int nX;                                          // +0x18
    int nY;                                          // +0x1C
    long long nUnk20;                                // +0x20
    long long nUnk28;                                // +0x28
};

const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill);   // 0x000000014038E5C0
D2SkillStrc* UNITS_GetUsedSkill(D2UnitStrc* pUnit);   // 0x00000001409F64E0
D2DynamicPathStrc* sub_00000001409F41F0(D2UnitStrc* pUnit);   // 0x00000001409F41F0
D2UnitStrc* SKILLS_GetTargetUnit(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140C9B350
int sub_000000014034A7D0(D2UnitStrc* pUnit, D2UnitStrc* pTarget);
int sub_00000001409FDE50(D2UnitStrc*, D2UnitStrc*, int, int);   // 0x00000001409FDE50
int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int SKILLS_StartBasicAttack(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* hTarget);   // 0x0000000140BF72E0
void SUNIT_SetCombatMode(D2GameStrc* pGame, D2UnitStrc* pUnit, int nMode);
struct D2UnitGUIDStrc
{
    int nValue;
};

void sub_00000001409F6540(D2UnitStrc* pUnit, D2SkillStrc* hSkill, D2UnitGUIDStrc tOwnerGUID);   // 0x00000001409F6540
int sub_00000001403A8EA0(D2UnitStrc* pUnit);   // 0x00000001403A8EA0
short sub_0000000140105470(unsigned char nDataSet, int nMonsterId);
void sub_0000000140C16DB0_InitModeEvent(D2UnitStrc* pUnit, int nMode, D2ModeChangeStrc* pEvent);   // 0x0000000140C16DB0
int sub_0000000140C16F40(D2GameStrc* pGame, D2ModeChangeStrc* pModeChange, int bClearUsedSkill);   // 0x0000000140C16F40
int STATES_CheckState(D2UnitStrc* pUnit, int nState);   // 0x00000001409D1C80
int UNITS_GetUnitId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3D30
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3E10
D2DataTables* DATATBLS_GetDataTables(unsigned char nDataFlag);   // 0x0000000143C68780
const D2MonStatsTxt* DATATBLS_GetMonStatsTxtRecord(unsigned char nDataSet, int nClassId);   // 0x00000001403A85A0
void sub_0000000140341830(D2DynamicPathStrc* pPath);
void sub_0000000140342860(D2DynamicPathStrc* pPath, unsigned char nDistance);
int STATLIST_UnitGetStatValue(D2UnitStrc* pUnit, int nStatId, unsigned short nLayer);   // 0x0000000140912380
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, unsigned int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590
void PATH_SetVelocity(D2DynamicPathStrc* pPath, int nVelocity, const char* szFile, int nLine);
void sub_0000000140342A70(D2DynamicPathStrc* pPath, int nType);
void sub_0000000140340E70(D2DynamicPathStrc* pPath, D2UnitStrc* pUnit, int nParam1, int nParam2);
void SKILLS_SetFlags(D2SkillStrc* ptSkill, int nValue);
void STATES_ToggleState(D2UnitStrc* pUnit, int nState, int bSet);   // 0x00000001409D1BD0

__forceinline const D2CharStatsTxt* DATATBLS_GetCharStatsTxtRecord(unsigned char nDataFlag, int nClass)
{
    D2DataTables* dataTable = DATATBLS_GetDataTables(nDataFlag);
    if (!(nClass >= 0 && size_t(nClass) < dataTable->plrDataTbl.size()))
    {
        if ([](...) -> bool
        {
            static D2DetailedAssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: nClass >= 0 && size_t(nClass) < dataTable->plrDataTbl.size()" };
            return D2_ReportDetailedAssert(&site);
        }())
            __debugbreak();
    }

    if (nClass >= 0 && size_t(nClass) < dataTable->plrDataTbl.size())
        return &dataTable->plrDataTbl[size_t(nClass)];

    return nullptr;
}

static __forceinline int DATATBLS_ApplyRatio(int nValue, int nMultiplier, int nDivisor)
{
    if (!nDivisor)
        return 0;
    if (nValue > 0x100000)
    {
        if ((nValue >> 4) < nDivisor)
            return static_cast<int>(nMultiplier * static_cast<long long>(nValue) / nDivisor);
        return static_cast<int>(static_cast<unsigned int>(nMultiplier) * static_cast<unsigned int>(nValue / nDivisor));
    }
    if (nMultiplier > 0x10000)
    {
        if ((nMultiplier >> 4) < nDivisor)
            return static_cast<int>(nMultiplier * static_cast<long long>(nValue) / nDivisor);
        return static_cast<int>(static_cast<unsigned int>(nValue) * static_cast<unsigned int>(nMultiplier / nDivisor));
    }
    return static_cast<int>(static_cast<unsigned int>(nMultiplier) * static_cast<unsigned int>(nValue)) / nDivisor;
}

// 0x0000000140E37610
int SKILLS_SrvSt31_Charge(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return 0;
    }

    D2SkillStrc* hSkill = UNITS_GetUsedSkill(pUnit);
#line 890 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
    {
        return 0;
    }

    D2DynamicPathStrc* pPath = sub_00000001409F41F0(pUnit);
    if (!pPath)
    {
        return 0;
    }

    D2UnitStrc* pTarget = SKILLS_GetTargetUnit(pGame, pUnit);
    const int nReach = sub_000000014034A7D0(pUnit, pTarget);
    if (pTarget)
    {
        if (sub_00000001409FDE50(pUnit, pTarget, nReach, 0))
        {
            if (UNITS_GetUnitType(pUnit) == 0)
            {
                return SKILLS_StartBasicAttack(pGame, pUnit, pTarget);
            }

            SUNIT_SetCombatMode(pGame, pUnit, 1);
            sub_00000001409F6540(pUnit, nullptr, D2UnitGUIDStrc{ -1 });
            const int nMonsterId = sub_0000000140105470(pGame->nDataSet, sub_00000001403A8EA0(pUnit));
            const int nMode = nMonsterId != 73 ? (nMonsterId == 211 ? 5 : 4) : 5;
            D2ModeChangeStrc tEvent;
            sub_0000000140C16DB0_InitModeEvent(pUnit, nMode, &tEvent);
            tEvent.pTargetUnit = pTarget;
            return sub_0000000140C16F40(pGame, &tEvent, 1);
        }

    }

    if (pTarget && !STATES_CheckState(pTarget, 54))
    {
        hSkill->nTargetType = UNITS_GetUnitType(pTarget);
        hSkill->nTargetGUID = UNITS_GetUnitId(pTarget, __FILE__, __LINE__);
    }
    else
    {
        hSkill->nTargetType = 6;
        hSkill->nTargetGUID = 0;
    }

    hSkill->nParam2 = 7;
    int nVelocity = 256;
    if (UNITS_GetUnitType(pUnit) == 0)
    {
        const D2CharStatsTxt* pRecord = DATATBLS_GetCharStatsTxtRecord(pGame->nDataSet, UNITS_GetUnitClassId(pUnit, __FILE__, __LINE__));
        if (pRecord)
        {
            nVelocity = pRecord->nRunSpeed << 8;
        }
    }
    else
    {
        const D2MonStatsTxt* pRecord = DATATBLS_GetMonStatsTxtRecord(pGame->nDataSet, UNITS_GetUnitClassId(pUnit, __FILE__, __LINE__));
        if (pRecord)
        {
            nVelocity = pRecord->nRun << 8;
            if (UNITS_GetUnitClassId(pUnit, __FILE__, __LINE__) == 211)
            {
                hSkill->nParam2 = 15;
            }

            sub_0000000140341830(pPath);
            sub_0000000140342860(pPath, 20);
        }
    }

    const int nBonus = STATLIST_UnitGetStatValue(pUnit, 67, 0);
    const int nCalc = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwCalc[1], nSkillId, nSkillLevel);
    PATH_SetVelocity(pPath, DATATBLS_ApplyRatio(nVelocity, (nBonus > 50 ? nBonus : 50) + nCalc, 100), __FILE__, __LINE__);
    sub_0000000140342A70(pPath, 7);
    sub_0000000140340E70(pPath, pUnit, 0, 1);
    SKILLS_SetFlags(hSkill, 0x1001);
    STATES_ToggleState(pUnit, 18, 1);
    return 1;
}
