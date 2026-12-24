// 0x0000000140CC9410  Source/D2Game/Ai/AiTactics.cpp
// D2R-only (AI tactics): moves to a point along path type 2, no flags.
struct D2GameStrc;
struct UNIT;

int sub_0000000140CC9E70(D2GameStrc* pGame, UNIT* pUnit, UNIT* pTarget, int nPathType, int nTargetX, int nTargetY, unsigned char nFlags, unsigned short nSteps);   // 0x0000000140CC9E70

// 0x0000000140CC9410
int sub_0000000140CC9410(D2GameStrc* pGame, UNIT* pUnit, int nX, int nY)
{
    return sub_0000000140CC9E70(pGame, pUnit, nullptr, 2, nX, nY, 0, 0);
}
