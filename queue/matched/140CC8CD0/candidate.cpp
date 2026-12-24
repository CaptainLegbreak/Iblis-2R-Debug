// 0x0000000140CC8CD0  Source/D2Game/Ai/AiTactics.cpp
// D2R-only (AI tactics): moves to the target along path type 15 (with flag, no steps).
struct D2GameStrc;
struct D2UnitStrc;

int sub_0000000140CC9E70(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget, int nPathType, int nTargetX, int nTargetY, unsigned char nFlags, unsigned short nSteps);   // 0x0000000140CC9E70

// 0x0000000140CC8CD0
int sub_0000000140CC8CD0(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget)
{
    return sub_0000000140CC9E70(pGame, pUnit, pTarget, 15, 0, 0, 1, 0);
}
