// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void sub_0000000140AF0560(void*, int);   // 0x0000000140AF0560
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C2FB30(void*, void*, void*, int);   // 0x0000000140C2FB30
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140C36680(void*, void*);   // 0x0000000140C36680
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C366D0
int sub_0000000140C366D0(D2GameStrc* pArg1, UNIT* pArg2)
{
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1 || UnitIsDead(pLocal1))
    {
        sub_0000000140C2FB30(pArg1, pArg2, nullptr, 1);
        return 2;
    }
    sub_0000000140C36680(pArg1, pArg2);
    sub_0000000140AF0560(pArg2, 10);
    sub_0000000140C30D70(pArg1, pArg2);
    return 1;
}
