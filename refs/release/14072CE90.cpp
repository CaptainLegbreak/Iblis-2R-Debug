// Starting point from Iblis-Resurrected, ReleaseAssert 0x14022E1A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x000000014072CE90  D2Client\src\Skills\SkillsPal.cpp
// Client side of the paladin's Charge (Iblis-Codex SKILLSPAL_StartCharge, 1.14d 0x004C9B40): starts the charge run
// toward the target (or hits it at once when already in melee range), with the run speed of the class or monster.
// D2R reads records through the CmnAccess accessors and adds the unit to the skills manager's moving list.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2DynamicPathStrc;

struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                                     // +0x24
    int nParam2;                                     // +0x28
    int nTargetType;                                 // +0x2C
    int nTargetGUID;                                 // +0x30
};

struct D2SkillsTxt
{
    char _unk0x00[0x158];
    short wDoSoundA;                                 // +0x158
    char _unk0x15A[0x5E];
    int dwParam1;                                    // +0x1B8
};

struct D2CharStatsTxt
{
    char _unk0x00[0x3D];
    unsigned char nRunSpeed;                         // +0x3D
    unsigned char pad003E[0xD0 - 0x3E];
};

struct D2MonStatsTxt
{
    char _unk0x00[0x6A];
    short nRun;                                      // +0x6A
};

struct D2SkillsManager
{
    char _unk0x00[0x168];
    char tUnitList168[0x8];                          // +0x168
};

using Size = unsigned long long;

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};

bool D2_ReportSizeComparison(D2DetailedAssertSite* pSite, const Size* pValue, const Size* pSize);

template<class Row> struct TxtVector
{
    const Row* pData;                                // +0x00
    Size nSize;                                      // +0x08

    __forceinline const Row& operator[](Size n) const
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
};

struct D2DataTables
{
    unsigned char pad0000[0x1240];
    TxtVector<D2CharStatsTxt> plrDataTbl;            // +0x1240
};

unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit);   // 0x00000001409F3830
D2SkillStrc* UNITS_GetUsedSkill(D2UnitStrc* pUnit);   // 0x00000001409F64E0
const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill);   // 0x000000014038E5C0
int sub_000000014033E080(D2SkillStrc* pSkill, const char* szFile, int nLine);
int sub_0000000140367E00();   // 0x0000000140367E00
D2UnitStrc* sub_000000014039CEC0(int nPlayerId);   // 0x000000014039CEC0
int SKILLS_GetFlags(D2SkillStrc* pSkill);   // 0x00000001409D5F80
D2DynamicPathStrc* sub_00000001409F41F0(D2UnitStrc* pUnit);   // 0x00000001409F41F0
D2UnitStrc* sub_000000014009A570_GetSkillTarget(D2UnitStrc* pUnit);
int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int sub_000000014034A7D0(D2UnitStrc* pUnit, D2UnitStrc* pTarget);
int sub_00000001409FDE50(D2UnitStrc* pUnit, D2UnitStrc* pTarget, int nRange, int nUnused);   // 0x00000001409FDE50
int sub_0000000140217500(D2UnitStrc* pUnit, D2UnitStrc* pTarget);
int sub_00000001402CB420(D2UnitStrc* pUnit, int nSkillId);
void sub_00000001401A0780(int nSound, D2UnitStrc* pUnit, int a3, int a4, bool a5);
int STATES_CheckState(D2UnitStrc* pUnit, int nState);   // 0x00000001409D1C80
int UNITS_GetUnitId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3D30
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3E10
D2DataTables* DATATBLS_GetDataTables(unsigned char nDataFlag);   // 0x0000000143C68780
const D2MonStatsTxt* DATATBLS_GetMonStatsTxtRecord(unsigned char nDataSet, int nClassId);   // 0x00000001403A85A0
void sub_0000000140342860(D2DynamicPathStrc* pPath, unsigned char nDistance);
int STATLIST_UnitGetStatValue(D2UnitStrc* pUnit, int nStatId, unsigned short nLayer);   // 0x0000000140912380
void PATH_SetVelocity(D2DynamicPathStrc* pPath, int nVelocity, const char* szFile, int nLine);
void sub_0000000140342A70(D2DynamicPathStrc* pPath, int nType);
void sub_0000000140215EF0(D2UnitStrc* pUnit, D2DynamicPathStrc* pPath);
void sub_0000000140099EB0(D2UnitStrc* pUnit, int bSet);
void SKILLS_SetFlags(D2SkillStrc* ptSkill, int nValue);
void sub_00000001402175D0(D2UnitStrc* pUnit);
D2SkillsManager* sub_0000000140362360();
void sub_00000001400980E0(void* pContainer, D2UnitStrc* const& pUnit);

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

inline const D2CharStatsTxt* DATATBLS_GetCharStatsTxtRecord(unsigned char nDataSet, int nClassId)
{
    const D2DataTables* pTables = DATATBLS_GetDataTables(nDataSet);
#line 367 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp"
    D2_ASSERT(hSkill);
    if (nClassId < 0 || static_cast<Size>(nClassId) >= pTables->plrDataTbl.nSize)
    {
        return nullptr;
    }

    const TxtVector<D2CharStatsTxt>& tCharStats = pTables->plrDataTbl;
    return &tCharStats[nClassId];
}

static __forceinline int SKILLS_GetFirstSkillParam(unsigned char nDataSet, int nSkillId)
{
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(nDataSet, nSkillId);
    return pSkillsTxtRecord ? pSkillsTxtRecord->dwParam1 : 0;
}

// 0x000000014072CE90
int SKILLSPAL_StartCharge(D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    const unsigned char nDataSet = UNITS_GetDataSet(pUnit);
    D2SkillStrc* pSkill = UNITS_GetUsedSkill(pUnit);
    if (!pSkill)
    {
        D2_ASSERT(pSkill);
        return 0;
    }

    const D2SkillsTxt* pRecord = SKILLS_GetSkillsTxtRecord(nDataSet, nSkillId);
    if (!pRecord)
        return 0;

    if (sub_000000014033E080(pSkill, __FILE__, __LINE__) == nSkillId && pUnit == sub_000000014039CEC0(sub_0000000140367E00()) && (SKILLS_GetFlags(pSkill) & 1))
        return 0;

    D2DynamicPathStrc* pPath = sub_00000001409F41F0(pUnit);
    if (!pPath)
        return 0;

    D2UnitStrc* pTarget = sub_000000014009A570_GetSkillTarget(pUnit);
    if (UNITS_GetUnitType(pUnit) == 0)
    {
        const int nRange = sub_000000014034A7D0(pUnit, pTarget);
        if (pTarget && sub_00000001409FDE50(pUnit, pTarget, nRange, 0))
            return sub_0000000140217500(pUnit, pTarget);
    }

    if (UNITS_GetUnitType(pUnit) == 0)
    {
        if (pRecord->wDoSoundA > 0)
            sub_00000001401A0780(pRecord->wDoSoundA, pUnit, 0, 0, false);
    }
    else if (UNITS_GetUnitType(pUnit) == 1)
    {
        const int nSound = sub_00000001402CB420(pUnit, nSkillId);
        if (nSound > 0)
            sub_00000001401A0780(nSound, pUnit, 0, 0, false);
    }

    if (pTarget && !STATES_CheckState(pTarget, 54))
    {
        pSkill->nTargetType = UNITS_GetUnitType(pTarget);
        pSkill->nTargetGUID = UNITS_GetUnitId(pTarget, __FILE__, __LINE__);
    }
    else
    {
        pSkill->nTargetType = 6;
        pSkill->nTargetGUID = 0;
    }

    int nVelocity = 256;
    pSkill->nParam2 = 7;
    if (UNITS_GetUnitType(pUnit) == 0)
    {
        const D2CharStatsTxt* pCharStatsTxtRecord = DATATBLS_GetCharStatsTxtRecord(nDataSet, UNITS_GetUnitClassId(pUnit, __FILE__, __LINE__));
        if (pCharStatsTxtRecord)
            nVelocity = pCharStatsTxtRecord->nRunSpeed << 8;
    }
    else
    {
        const D2MonStatsTxt* pMonStatsTxtRecord = DATATBLS_GetMonStatsTxtRecord(nDataSet, UNITS_GetUnitClassId(pUnit, __FILE__, __LINE__));
        if (pMonStatsTxtRecord)
        {
            nVelocity = pMonStatsTxtRecord->nRun << 8;
            if (UNITS_GetUnitClassId(pUnit, __FILE__, __LINE__) == 211)
                pSkill->nParam2 = 15;
            sub_0000000140342860(pPath, 20);
        }
    }

    const int nVelocityBonus = STATLIST_UnitGetStatValue(pUnit, 67, 0);
    int nBonus = nVelocityBonus > 50 ? nVelocityBonus : 50;

    nBonus += SKILLS_GetFirstSkillParam(nDataSet, nSkillId);
    PATH_SetVelocity(pPath, DATATBLS_ApplyRatio(nVelocity, nBonus, 100), __FILE__, __LINE__);
    sub_0000000140342A70(pPath, 7);
    sub_0000000140215EF0(pUnit, pPath);
    if (pTarget)
        sub_0000000140099EB0(pUnit, 1);

    SKILLS_SetFlags(pSkill, 0x1001);
    pSkill->nParam1 = 0;
    sub_00000001402175D0(pUnit);
    D2SkillsManager* pManager = sub_0000000140362360();
    D2UnitStrc* pKey = pUnit;
    sub_00000001400980E0(pManager->tUnitList168, pKey);
    return 1;
}
