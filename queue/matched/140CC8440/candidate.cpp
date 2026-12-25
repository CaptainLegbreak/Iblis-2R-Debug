// The code of 0x0000000140CC83E0 with other addresses and constants; the names are placeholders.
struct D2GameStrc;
struct UNIT;

int sub_0000000140CC9E70(D2GameStrc* pGame, UNIT* pUnit, UNIT* pTarget, int nPathType, int nTargetX, int nTargetY, unsigned char nFlags, unsigned short nSteps);   // 0x0000000140CC9E70
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140CC8440
int sub_0000000140CC8440(D2GameStrc* pGame, UNIT* pUnit, int nX, int nY)
{
    return sub_0000000140CC9E70(pGame, pUnit, nullptr, 2, nX, nY, 1, 4);
}
