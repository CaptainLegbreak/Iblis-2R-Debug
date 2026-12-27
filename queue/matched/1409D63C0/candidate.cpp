// iblis: std:c++17
#include "D2Common/CmnAccess.h"

struct D2SkillsTxt { unsigned char pad0[0x214]; short nRequiredLevel; };
// 0x00000001409D63C0
int SKILLS_GetLevelRequirementForCharges(unsigned char nDataSet, int nSkillId)
{
    const D2SkillsTxt* pSkill = SKILLS_GetSkillsTxtRecord(nDataSet, nSkillId);
    if (!pSkill)
        return 0x7FFFFFFF;
    return pSkill->nRequiredLevel;
}
