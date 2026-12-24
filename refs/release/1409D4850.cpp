// Starting point from Iblis-Resurrected, ReleaseAssert 0x14033D930 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2SkillStrc
{
    const void* pSkillsTxt;
    D2SkillStrc* pNextSkill;
    int nMode;
};
struct D2SkillListStrc
{
    D2SkillStrc* pFirstSkill;
};
void __debugbreak();
#pragma intrinsic(__debugbreak)
bool AssertSkillData(const bool* pCheck, ...);

// 0x00000001409D4850
D2SkillStrc* SKILLS_GetNextSkill(D2SkillStrc* pData)
{
    if (!pData)
    {
        const bool bValid = pData != nullptr;
        if (AssertSkillData(&bValid))
            __debugbreak();
        return 0;
    }
    return pData->pNextSkill;
}
