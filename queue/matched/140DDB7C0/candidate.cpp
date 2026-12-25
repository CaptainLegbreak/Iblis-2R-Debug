// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2UnitStrc;

void sub_0000000140AEFD10(D2UnitStrc*);   // 0x0000000140AEFD10
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C94DF0(void*, void*);   // 0x0000000140C94DF0

// 0x0000000140DDB7C0
void sub_0000000140DDB7C0(void* pArg1, D2UnitStrc* hMissile)
{
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(hMissile);
    if (!hMissile)
        return;
    sub_0000000140AEFD10(hMissile);
    sub_0000000140C94DF0(pArg1, hMissile);
}
