// Keeps the target's position in the used skill.
struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    char _unk0x08[0x1C];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0

// 0x0000000140E5D020
int sub_0000000140E5D020(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hTarget = Validate(ptGame, hUnit);
    if (!hTarget)
        return 0;
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!hSkill)
        return 0;
    D2SkillStrc* ptSkill = hSkill;
    ptSkill->nParam1 = UnitGetGameX(hTarget);
    ptSkill->n28 = UnitGetGameY(hTarget);
    return 1;
}
