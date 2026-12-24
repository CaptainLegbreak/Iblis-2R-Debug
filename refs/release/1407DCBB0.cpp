// Starting point from Iblis-Resurrected, ReleaseAssert 0x140260590 (another build of the same source): right about what the function does, not about Debug's exact form.
// ProcessAbilitiesBVT.cpp: asserts the test player's stat 5 is 0 and its skill 6 is at level 1.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2SkillStrc;

int STATLIST_UnitGetStatValue(D2UnitStrc* pUnit, int nStatId, unsigned short nLayer);   // 0x0000000140912380
struct D2UnitGUIDStrc
{
    int nValue;
};

D2SkillStrc* SKILLS_GetSkillById(D2UnitStrc* pUnit, int nSkillId, D2UnitGUIDStrc tOwnerGUID);
int sub_000000014033D1E0_GetSkillLevel(D2UnitStrc* pUnit, D2SkillStrc* pSkill, unsigned char nValue, int nUnused);
extern D2UnitStrc* g_0000000149E8DFC8;   // 0x0000000149E8DFC8

// 0x00000001407DCBB0
void sub_00000001407DCBB0(void* pTest)
{
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(StatsGetCurrentStat(player, STATS_NEWSKILLS) == 0);
    D2SkillStrc* pSkill = SKILLS_GetSkillById(g_0000000149E8DFC8, 6, D2UnitGUIDStrc{ -1 });
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT(SkillsGetLevel(player, skill, false) == 1);
}
