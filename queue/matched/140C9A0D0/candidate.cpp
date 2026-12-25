// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C9A0D0;
struct Object_140C9A0D0_1;
struct Object_140C9A0D0_1
{
    char _unk0x00[0x158];
    Object_140C9A0D0_1* p158;               // 0x158
};
struct Object_140C9A0D0
{
    char _unk0x00[0x3638];
    Object_140C9A0D0_1* p3638;              // 0x3638
};

void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140C9A0D0
void sub_0000000140C9A0D0(Object_140C9A0D0* ptGame)
{
#line 270 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame);
    Object_140C9A0D0_1* pLocal1 = ptGame->p3638;
    while (pLocal1)
    {
        Object_140C9A0D0_1* pLocal2 = pLocal1;
        pLocal1 = pLocal1->p158;
        sub_0000000140C98F80(ptGame, pLocal2);
    }
    ptGame->p3638 = nullptr;
}
