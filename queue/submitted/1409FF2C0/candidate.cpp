// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct sub_00000001409FF2C0_Record;
struct UNIT
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};

// 0x00000001409FF2C0
sub_00000001409FF2C0_Record* sub_00000001409FF2C0(UNIT* hUnit)
{
#line 6490 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return (sub_00000001409FF2C0_Record*)hUnit->pD0;
}
