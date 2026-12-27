// Registers a stat's event functions, one for each event listed, unless the unit has them.
struct D2GameStrc;
struct UNIT;

unsigned char sub_0000000140E764E0(void*, UNIT*, int, int, int);   // 0x0000000140E764E0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BF47A0(D2GameStrc*, UNIT*, int, int, int, int, int, int, int, UNIT*);   // 0x0000000140BF47A0

// 0x0000000140BF4B40
void sub_0000000140BF4B40(D2GameStrc* ptGame, UNIT* hUnit, int nParam1, int nArg4, int nArg5, const short* pnEvents, const short* pnFunctions, int nCount)
{
    if (nCount <= 0)
        return;
    if (!sub_0000000140E764E0(ptGame, (UNIT*)hUnit, nArg4, nArg5, nParam1))
    {
        for (int i = 0; i < nCount; ++i)
        {
            if (pnEvents[i] >= 0 && pnFunctions[i] > 0)
                sub_0000000140BF47A0(ptGame, hUnit, pnEvents[i], nParam1, 0, 0, pnFunctions[i], nArg4, nArg5, nullptr);
        }
    }
}
