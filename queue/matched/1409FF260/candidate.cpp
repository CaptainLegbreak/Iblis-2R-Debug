// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409FF260;
struct Object_1409FF260
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};

// 0x00000001409FF260
void sub_00000001409FF260(Object_1409FF260* hUnit, void* pArg2)
{
#line 6482 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->pD0 = pArg2;
}
