// Starting point from Iblis-Resurrected, ReleaseAssert 0x140337CA0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409DCF00  D2Common\src\Skills\Skills.cpp
// Picks an entry of a list of ids by a skill's calc (+0x58, clamped to 1..nCount); the first entry when the skill
// flag at 0x141D996D8 is clear, the calc is missing or the entry is negative. -1 for no list or no record.
#include "D2Assert.h"

struct D2UnitStrc;

struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char nFlags24;                          // +0x24
    char _unk0x25[0x33];
    int n58;                                         // +0x58
};

extern const unsigned int gInTownMask;
const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkillId);   // 0x000000014038E5C0
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, unsigned int nCalc, int nSkillId, int nSkillLevel);   // 0x0000000140AE7590

// 0x00000001409DCF00
int sub_00000001409DCF00(unsigned char nDataSet, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel, const short* pList, int nCount)
{
    if (!pList || nCount <= 0)
    {
        return -1;
    }

    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(nDataSet, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return -1;
    }

    if (!(pSkillsTxtRecord->nFlags24 & gInTownMask))
    {
        return pList[0];
    }

#line 5130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptSkill->wProgCalc[0] != INVALID_CODE_OFFSET);
    if (pSkillsTxtRecord->n58 != -1)
    {
        int nIndex = sub_0000000140AE7590(nDataSet, pUnit, pSkillsTxtRecord->n58, nSkillId, nSkillLevel);
        if (nIndex < 1)
        {
            nIndex = 1;
        }
        else if (nIndex > nCount)
        {
            nIndex = nCount;
        }

        const short nId = pList[nIndex - 1];
        if (nId >= 0)
        {
            return nId;
        }
    }

    return pList[0];
}
