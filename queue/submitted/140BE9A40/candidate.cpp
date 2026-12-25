// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct UNIT;

void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
void sub_00000001409F7A00(void*, void*);   // 0x00000001409F7A00
int sub_0000000140BEF6F0(void*, void*);   // 0x0000000140BEF6F0
void sub_0000000140C9A960(void*);   // 0x0000000140C9A960
int sub_0000000140C9B2D0(void*, void*, int);   // 0x0000000140C9B2D0
void sub_0000000140C9BBE0(D2GameStrc*, UNIT*);   // 0x0000000140C9BBE0
void sub_0000000140C9BC30(void*, void*);   // 0x0000000140C9BC30

// 0x0000000140BE9A40
int sub_0000000140BE9A40(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, void* hTarget)
{
    sub_0000000140C9B2D0(pArg1, pArg2, nArg3);
#line 1447 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT(hTarget);
    sub_00000001409F7A00(pArg2, hTarget);
    sub_0000000140C9A960(pArg2);
    sub_0000000140C9BBE0(pArg1, pArg2);
    sub_0000000140C9BC30(pArg1, pArg2);
    UNITS_SetUnitFlag40(pArg2, 0);
    return sub_0000000140BEF6F0(pArg1, pArg2);
}
