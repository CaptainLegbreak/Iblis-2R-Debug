// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;
struct UNIT
{
    char _unk0x00[0xC8];
    bool nC8;                           // 0xC8
};

// 0x0000000140C9D0F0
bool sub_0000000140C9D0F0(UNIT* hUnit)
{
#line 2558 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit);
    UNIT* pLocal1 = hUnit;
    return pLocal1->nC8;
}
