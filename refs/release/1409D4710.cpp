// Starting point from Iblis-Resurrected, ReleaseAssert 0x14033E1E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409D4710  Source/D2Common/Skills/Skills.cpp
// Adapted from Iblis-Codex's SKILLS_InitSkillList (1.14d, Source/D2Common/Skills/Skills.cpp).

#include "D2Assert.h"

typedef unsigned long long size_t;

struct D2UnitStrc;

struct D2SkillsTxt
{
    short nSkillId;
};

struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;
    D2SkillStrc* pNextSkill;
    char unk0x10[0x3C];
    int nOwnerGUID;
};

struct D2SkillListStrc
{
    D2SkillStrc* pFirstSkill;
};

struct D2CharStatsTxt
{
    char _unk0x00[0xB2];
    short nBaseSkill[10];                            // +0xB2
};

struct D2DataTablesStrc
{
    char _unk0x00[0x11B8];
    size_t nSkillRecords;                    // +0x11B8
};

D2SkillListStrc* UNITS_GetSkillList(D2UnitStrc* pUnit);   // 0x00000001409F5D10
unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit);   // 0x00000001409F3830
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3E10
const D2CharStatsTxt* DATATBLS_GetCharStatsTxtRecord(unsigned char nDataSet, int nClassId);
void SKILLS_AddSkill(D2UnitStrc* pUnit, int nSkillId);
const D2DataTablesStrc* DATATBLS_GetDataTables(unsigned char nDataSet);   // 0x0000000143C68780
D2SkillStrc* UNITS_GetLeftSkill(D2UnitStrc* hUnit);   // 0x00000001409F6420
D2SkillStrc* UNITS_GetRightSkill(D2UnitStrc* hUnit);   // 0x00000001409F6480
void SKILLS_SetLeftActiveSkill(D2UnitStrc* pUnit, int nSkillId, unsigned int nOwnerGUID);   // 0x00000001409D52D0
void SKILLS_SetRightActiveSkill(D2UnitStrc* pUnit, int nSkillId, unsigned int nOwnerGUID);   // 0x00000001409D53C0

template <class T, class U>
static __forceinline T NarrowCount(U nValue)
{
    const T nNarrowValue = static_cast<T>(nValue);
    D2_ASSERT(static_cast<U>(nNarrowValue) == nValue && nNarrowValue >= 0);
    return nNarrowValue;
}


D2SkillStrc* SKILLS_GetSkillById(D2UnitStrc* pUnit, int nSkillId, int nOwnerGUID)
{
    D2SkillListStrc* pSkillList = UNITS_GetSkillList(pUnit);
    D2_ASSERT(pSkillList);
    if (!pSkillList)
        return nullptr;
    for (D2SkillStrc* pSkill = pSkillList->pFirstSkill; pSkill; pSkill = pSkill->pNextSkill)
    {
        if (pSkill->pSkillsTxt->nSkillId == nSkillId && pSkill->nOwnerGUID == nOwnerGUID)
            return pSkill;
    }
    return nullptr;
}

// 0x00000001409D4710
void SKILLS_InitSkillList(D2UnitStrc* pUnit)
{
    if (!SKILLS_GetSkillById(pUnit, 0, -1))
    {
        const unsigned char nDataSet = UNITS_GetDataSet(pUnit);
        const D2CharStatsTxt* pCharStatsTxtRecord = DATATBLS_GetCharStatsTxtRecord(nDataSet, UNITS_GetUnitClassId(pUnit, __FILE__, __LINE__));
        if (!pCharStatsTxtRecord)
        {
            return;
        }

        SKILLS_AddSkill(pUnit, 0);
        for (int i = 0; i < 10; ++i)
        {
            if (pCharStatsTxtRecord->nBaseSkill[i] >= 0 && pCharStatsTxtRecord->nBaseSkill[i] < NarrowCount<int>(DATATBLS_GetDataTables(nDataSet)->nSkillRecords))
            {
                SKILLS_AddSkill(pUnit, pCharStatsTxtRecord->nBaseSkill[i]);
            }
        }
    }

    if (!UNITS_GetLeftSkill(pUnit))
    {
        SKILLS_SetLeftActiveSkill(pUnit, 0, -1);
    }

    if (!UNITS_GetRightSkill(pUnit))
    {
        SKILLS_SetRightActiveSkill(pUnit, 0, -1);
    }
}
