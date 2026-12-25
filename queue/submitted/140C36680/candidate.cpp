// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int sub_0000000140C36560(void*, void*, void*);   // 0x0000000140C36560
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C36680
int sub_0000000140C36680(void* pArg1, void* pArg2)
{
    void* pLocal1 = SUNIT_GetOwner((D2GameStrc*)pArg1, (UNIT*)pArg2);
    return sub_0000000140C36560(pArg1, pArg2, pLocal1);
}
