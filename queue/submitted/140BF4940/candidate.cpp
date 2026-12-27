// Registers an item skill's event functions, one for each event listed.
struct D2GameStrc;
struct UNIT;

void sub_0000000140E760B0(void*, UNIT*, int, int);   // 0x0000000140E760B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BF47A0(D2GameStrc*, UNIT*, int, int, int, int, int, int, int, UNIT*);   // 0x0000000140BF47A0

// 0x0000000140BF4940
void sub_0000000140BF4940(D2GameStrc* ptGame, UNIT* hUnit, int nParam1, int nParam2, int nParam3, int nArg6, int nArg7, UNIT* hOther, const short* pnEvents, const short* pnFunctions, int nCount)
{
    if (nCount <= 0)
        return;
    if (pnEvents[0] >= 0 && pnFunctions[0] > 0)
    {
        sub_0000000140E760B0(ptGame, (UNIT*)hUnit, nArg6, nArg7);
        for (int i = 0; i < nCount; ++i)
        {
            if (pnEvents[i] < 0 && pnFunctions[i] <= 0)
                break;
            sub_0000000140BF47A0(ptGame, hUnit, pnEvents[i], nParam1, nParam2, nParam3, pnFunctions[i], nArg6, nArg7, hOther);
        }
    }
}
