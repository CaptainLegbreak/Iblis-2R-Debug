// Clears the two parameters at +0x24 and +0x28 of the skill in use.
struct D2GameStrc;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                            // 0x28
};

D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x0000000140E3FBC0
int sub_0000000140E3FBC0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* ptSkill = UNITS_GetUsedSkill(hUnit);
    if (!ptSkill)
        return 0;
    ptSkill->nParam1 = 0;
    ptSkill->n28 = 0;
    return 1;
}
