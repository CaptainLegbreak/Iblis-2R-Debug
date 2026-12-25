// Hands a unit and its target to the function for what lies between them.
struct D2GameStrc;
struct UNIT;

UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
bool sub_0000000140AF4BF0(UNIT* hUnit, UNIT* hTarget, int nArg3, int nArg4, void* pArg5, void* pArg6);   // 0x0000000140AF4BF0

// 0x0000000140BF66B0
bool sub_0000000140BF66B0(D2GameStrc* ptGame, UNIT* hUnit, int nArg3, int nArg4, void* pArg5)
{
    UNIT* hTarget = Validate(ptGame, hUnit);
    if (hTarget)
        return sub_0000000140AF4BF0(hUnit, hTarget, nArg3, nArg4, pArg5, pArg5);
    return false;
}
