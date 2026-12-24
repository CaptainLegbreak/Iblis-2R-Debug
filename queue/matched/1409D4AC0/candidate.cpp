// 0x00000001409D4AC0  Source/D2Common/Skills/Skills.cpp
// Forwards to 0x1403402D0 with a constant 1 inserted as the third argument.

struct UNIT;

void sub_00000001409DDC60(UNIT* pUnit, int nSkillId, int nFlag, void* pArg, int nArg); // 0x00000001409DDC60

// 0x00000001409D4AC0
void sub_00000001409D4AC0_Forward(UNIT* pUnit, int nSkillId, void* pArg, int nArg)
{
    sub_00000001409DDC60(pUnit, nSkillId, 1, pArg, nArg);
}
