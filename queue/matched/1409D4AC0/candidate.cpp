// 0x00000001409D4AC0  Source/D2Common/Skills/Skills.cpp
// Forwards to 0x1403402D0 with a constant 1 inserted as the third argument.

struct D2UnitStrc;

void sub_00000001409DDC60(D2UnitStrc* pUnit, int nSkillId, int nFlag, void* pArg, int nArg); // 0x00000001409DDC60

// 0x00000001409D4AC0
void sub_00000001409D4AC0_Forward(D2UnitStrc* pUnit, int nSkillId, void* pArg, int nArg)
{
    sub_00000001409DDC60(pUnit, nSkillId, 1, pArg, nArg);
}
