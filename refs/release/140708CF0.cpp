// Starting point from Iblis-Resurrected, ReleaseAssert 0x1402188B0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140708CF0  Source/D2Client/Skills/Skills.cpp
// After Iblis-Codex SKILLS_ConsumeSkillMana (Source/D2Client/SKILLS/Skills.cpp), client side: the local player pays a
// skill's mana (0x14033AA00 for the level) unless the used skill is that skill cast for an owner, blood mana (0x72)
// is on, it lacks the mana, or the mana cheat (0x142AA6A6A) is set; 0x1400FD830 confirms before the stat changes.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2SkillStrc;

extern bool g_0000000142AA6A6A;

int sub_0000000140367E00();   // 0x0000000140367E00
D2UnitStrc* sub_000000014039CEC0(int nPlayerId);   // 0x000000014039CEC0
D2SkillStrc* UNITS_GetUsedSkill(D2UnitStrc* pUnit);   // 0x00000001409F64E0
int sub_000000014033E080(D2SkillStrc* pSkill, const char* szFile, int nLine);
int SKILLS_GetOwnerGUID(const D2SkillStrc* pSkill);
unsigned char UNITS_GetDataSet(const D2UnitStrc* pUnit);   // 0x00000001409F3830
int sub_000000014033AA00(unsigned char nDataSet, int nSkillId, int nSkillLevel);
int STATES_CheckState(D2UnitStrc* pUnit, int nState);   // 0x00000001409D1C80
int STATLIST_UnitGetStatValue(D2UnitStrc* pUnit, int nStatId, unsigned short nLayer);   // 0x0000000140912380
bool sub_00000001404A07E0(D2UnitStrc* pUnit, int nValue);   // 0x00000001404A07E0
void sub_0000000140912830(D2UnitStrc* pUnit, int nStatId, int nValue, int nLayer);   // 0x0000000140912830

// 0x0000000140708CF0
void sub_0000000140708CF0(D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
#line 1228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hPlayer == UnitGetControl());

    D2SkillStrc* pSkill = UNITS_GetUsedSkill(pUnit);
    if (pSkill && sub_000000014033E080(pSkill, __FILE__, __LINE__) == nSkillId && SKILLS_GetOwnerGUID(pSkill) != -1)
    {
        return;
    }

    const int nManaCost = sub_000000014033AA00(UNITS_GetDataSet(pUnit), nSkillId, nSkillLevel);
    if (nManaCost > 0 && !STATES_CheckState(pUnit, 0x72) && STATLIST_UnitGetStatValue(pUnit, 8, 0) >= nManaCost && !g_0000000142AA6A6A && sub_00000001404A07E0(pUnit, -nManaCost))
    {
        sub_0000000140912830(pUnit, 8, -nManaCost, 0);
    }
}
