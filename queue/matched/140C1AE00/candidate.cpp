// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

void sub_0000000140C19640(D2GameStrc*, UNIT*);   // 0x0000000140C19640
int sub_0000000140C9B210(void*, UNIT*);   // 0x0000000140C9B210

// 0x0000000140C1AE00
int sub_0000000140C1AE00(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (sub_0000000140C9B210(pArg1, (UNIT*)pArg2) == 2)
    {
        sub_0000000140C19640((D2GameStrc*)pArg1, (UNIT*)pArg2);
        return 2;
    }
    return 1;
}
