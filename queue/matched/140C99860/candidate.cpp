// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
};
struct D2PlayerDataStrc;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0xF0];
    void* pF0;                              // 0xF0
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140C99860
void sub_0000000140C99860(UNIT* hUnit, void* pArg2)
{
    UNIT* ptUnit = hUnit;
#line 1137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);
#line 1138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_PLAYER);
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(hUnit);
    pLocal1->pF0 = pArg2;
}
