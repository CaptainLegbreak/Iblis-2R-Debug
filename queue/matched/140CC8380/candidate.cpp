// 0x0000000140CC8380  Source/D2Game/Ai/AiTactics.cpp
// D2R-only (AI tactics): moves to the target along path type 2 for the given steps.
struct D2GameStrc;
struct D2UnitStrc;

int sub_0000000140CC9E70(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget, int nPathType, int nTargetX, int nTargetY, unsigned char nFlags, unsigned short nSteps);   // 0x0000000140CC9E70

// 0x0000000140CC8380
int sub_0000000140CC8380(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget, unsigned short nSteps)
{
    return sub_0000000140CC9E70(pGame, pUnit, pTarget, 2, 0, 0, 1, nSteps);
}
