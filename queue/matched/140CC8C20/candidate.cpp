// 0x0000000140CC8C20  Source/D2Game/Ai/AiTactics.cpp
// D2R-only (AI tactics): WalkInRadius, straight steps toward the target (path type 2 of 0x1404A6EC0).
struct D2GameStrc;
struct UNIT;

int sub_0000000140CC90B0(D2GameStrc* pGame, UNIT* pUnit, UNIT* pTarget, int nPathType, int nSteps, int nRadius);   // 0x0000000140CC90B0

// 0x0000000140CC8C20
int sub_0000000140CC8C20(D2GameStrc* pGame, UNIT* pUnit, UNIT* pTarget, int nSteps, int nRadius)
{
    return sub_0000000140CC90B0(pGame, pUnit, pTarget, 2, nSteps, nRadius);
}
