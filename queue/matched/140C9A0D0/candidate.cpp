// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x158];
    UNIT* pListNext;                    // 0x158
};
struct D2GameStrc
{
    char _unk0x00[0x3638];
    UNIT* pTileList;                    // 0x3638
};

void sub_0000000140C98F80(void*, void*);   // 0x0000000140C98F80
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140C9A0D0
void sub_0000000140C9A0D0(D2GameStrc* ptGame)
{
#line 270 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame);
    UNIT* pLocal1 = ptGame->pTileList;
    while (pLocal1)
    {
        UNIT* pLocal2 = pLocal1;
        pLocal1 = pLocal1->pListNext;
        sub_0000000140C98F80(ptGame, pLocal2);
    }
    ptGame->pTileList = nullptr;
}
