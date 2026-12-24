// Sets the byte at +0x34 (quantity) of the unit's used skill, when it has one.

struct UNIT;

struct D2SkillStrc
{
    char _unk0x00[0x34];
    unsigned char quantity;                          // +0x34
};

D2SkillStrc* UNITS_GetUsedSkill(UNIT* pUnit);   // 0x00000001409F64E0

// 0x000000014072E5F0
void sub_000000014072E5F0(UNIT* pUnit)
{
    if (D2SkillStrc* pSkill = UNITS_GetUsedSkill(pUnit))
    {
        pSkill->quantity = 1;
    }
}
