// Starting point from Iblis-Resurrected, ReleaseAssert 0x14033CC00 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001409D5F80  Source/D2Common/Skills/Skills.cpp
// SKILLS_GetFlags, after Iblis-Codex (Source/D2Common/SKILLS/Skills.cpp) and D2MOO.

struct D2SkillsTxt;

struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                         // +0x00
    D2SkillStrc* pNextSkill;                         // +0x08
    char _unk0x10[0x4];
    unsigned int dwFlags;                            // +0x14
};

// 0x00000001409D5F80
int SKILLS_GetFlags(D2SkillStrc* pSkill)
{
    if (pSkill)
    {
        return pSkill->dwFlags;
    }

    return 0;
}
