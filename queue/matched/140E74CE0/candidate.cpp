// Points the unit at a target and has it use skill 285.
struct D2GameStrc;
struct UNIT;

void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
int sub_0000000140E2A5D0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E2A5D0

// 0x0000000140E74CE0
int sub_0000000140E74CE0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillLevel)
{
    sub_00000001409F7A00(hUnit, hTarget);
    return sub_0000000140E2A5D0(ptGame, hUnit, 285, nSkillLevel);
}
