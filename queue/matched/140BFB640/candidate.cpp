// Hands the used skill's value at +0x30 to 0x140D76B60.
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

D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_0000000140D76B60(void*, void*, int, int);   // 0x0000000140D76B60

// 0x0000000140BFB640
int sub_0000000140BFB640(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!hSkill)
        return 0;
    D2SkillStrc* ptSkill = hSkill;
    sub_0000000140D76B60(ptGame, hUnit, ptSkill->n30, 1);
    return 1;
}
