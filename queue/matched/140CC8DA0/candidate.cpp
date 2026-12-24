// 0x0000000140CC8DA0  Source/D2Game/Ai/AiTactics.cpp
// D2R-only (AI tactics): moves to a point along path type 15 (flag 1).
struct D2GameStrc;
struct D2UnitStrc;

int sub_0000000140CC9E70(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget, int nPathType, int nTargetX, int nTargetY, unsigned char nFlags, unsigned short nSteps);   // 0x0000000140CC9E70

// 0x0000000140CC8DA0
int sub_0000000140CC8DA0(D2GameStrc* pGame, D2UnitStrc* pUnit, int nX, int nY)
{
    return sub_0000000140CC9E70(pGame, pUnit, nullptr, 15, nX, nY, 1, 0);
}
