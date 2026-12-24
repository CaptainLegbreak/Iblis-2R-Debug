// Starting point from Iblis-Resurrected, ReleaseAssert 0x14033D480 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2SkillsTxt
{
    unsigned char pad0000[0x228];
    unsigned char nManaShift;
    unsigned char pad0229;
    short nMana;
    short nLevelMana;
};
const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkillId); // 0x000000014038E5C0
bool AssertSkillRecord(const bool* pCheck, ...);
void __debugbreak();
#pragma intrinsic(__debugbreak)

// 0x00000001409D8850
int SKILLS_GetManaCosts(unsigned char nDataSet, int nSkillId, int nLevel)
{
    const auto* pRecord = SKILLS_GetSkillsTxtRecord(nDataSet, nSkillId);
    if (!pRecord)
    {
        const bool bValid = pRecord != nullptr;
        if (AssertSkillRecord(&bValid))
            __debugbreak();
    }
    const int nCost = ((pRecord->nLevelMana * (nLevel - 1) + pRecord->nMana) << pRecord->nManaShift) >> 8;
    return nCost >= 0 ? nCost : 0;
}
