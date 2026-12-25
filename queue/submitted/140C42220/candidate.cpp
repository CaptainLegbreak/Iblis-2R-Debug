// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C42220
void sub_0000000140C42220(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = SUNIT_GetOwner((D2GameStrc*)pArg1, (UNIT*)pArg2);
    if (!pLocal1)
    {
        return;
    }
    if (sub_00000001409F5900(pLocal1))
    {
        return;
    }
    if (pArg3)
    {
        sub_00000001409F4550(pArg3, 1);
    }
}
