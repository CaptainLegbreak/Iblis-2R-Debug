// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void sub_0000000140C19640(D2GameStrc*, UNIT*);   // 0x0000000140C19640
int sub_0000000140C9B210(void*, UNIT*);   // 0x0000000140C9B210
void sub_0000000140E1DE80(D2GameStrc*, UNIT*);   // 0x0000000140E1DE80
void sub_0000000140E5BD80(void*, void*);   // 0x0000000140E5BD80

// 0x0000000140C1ACF0
int sub_0000000140C1ACF0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (StatsGetState((UNIT*)pArg2, 13))
    {
        sub_0000000140E1DE80((D2GameStrc*)pArg1, (UNIT*)pArg2);
    }
    if (StatsGetState((UNIT*)pArg2, 22))
    {
        sub_0000000140E5BD80(pArg1, pArg2);
    }
    if (sub_0000000140C9B210(pArg1, (UNIT*)pArg2) == 2)
    {
        sub_0000000140C19640((D2GameStrc*)pArg1, (UNIT*)pArg2);
        return 2;
    }
    return 1;
}
