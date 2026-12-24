// Starting point from Iblis-Resurrected, ReleaseAssert 0x140339D00 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409D76F0  D2Common\src\Skills\Skills.cpp
// Reads a signed byte of the skill's Skills.txt record (+0x2C); 8 means none.
#include "D2Assert.h"

struct D2SkillsTxt
{
    short nSkillId;
    char _unk0x02[0x2A];
    char nValue0x2C;
};

const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataFlag, int nSkillId);   // 0x000000014038E5C0

// 0x00000001409D76F0
int sub_00000001409D76F0_GetSkillsTxtByte(unsigned char nDataFlag, int nSkillId, int* pnPlayerClass)
{
#line 3579 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(pnPlayerClass);

    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(nDataFlag, nSkillId);
    char c = pSkillsTxtRecord ? pSkillsTxtRecord->nValue0x2C : -1;
    int nValue = c;
    if (c < 0)
        nValue = 8;
    *pnPlayerClass = nValue;
    return nValue != 8;
}
