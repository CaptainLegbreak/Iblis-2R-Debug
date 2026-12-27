// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct UNIT;

void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
void sub_00000001409D4710(void*);   // 0x00000001409D4710
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409F3DB0(void*, int);   // 0x00000001409F3DB0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_00000001409F5DC0(void*);   // 0x00000001409F5DC0
// iblis: differs the types here are placeholders, and the code is the same
void D2PlayerDataStrc_ctor(void*);   // 0x00000001409FC160
void* sub_0000000140A6A5A0(void*);   // 0x0000000140A6A5A0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140BE31A0(void*, void*);   // 0x0000000140BE31A0
void ITEMMODE_ServerStatlistCallback(void*, void*, void*, int, int, int);   // 0x0000000140C61690
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C94D70(void*, void*);   // 0x0000000140C94D70
// iblis: differs the types here are placeholders, and the code is the same
void UnitSetClient(void*, void*);   // 0x0000000140C99860
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C9E540(void*, unsigned char, int);   // 0x0000000140C9E540
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140D76740(D2GameStrc*, UNIT*);   // 0x0000000140D76740
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BE14F0
void sub_0000000140BE14F0(D2GameStrc* pArg1, UNIT* hUnit, int nArg3)
{
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(hUnit);
    sub_00000001409F3DB0(hUnit, nArg3);
    sub_00000001409F47E0(hUnit, 1);
    sub_00000001409F4720(hUnit, 1);
    UNITS_SetUnitFlag04(hUnit, 1);
    sub_0000000140A6A5A0(hUnit);
    sub_00000001409F5DC0(hUnit);
    sub_00000001409D4710(hUnit);
    sub_0000000140910DA0(hUnit, 0, (void*)ITEMMODE_ServerStatlistCallback, pArg1);
    D2PlayerDataStrc_ctor(hUnit);
    sub_0000000140BE31A0(pArg1, hUnit);
    UnitSetClient(hUnit, nullptr);
    sub_0000000140C94D70(pArg1, hUnit);
    sub_0000000140D76740(pArg1, hUnit);
    sub_0000000140C9E540(hUnit, 2, 1);
}
