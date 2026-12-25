// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2InventoryStrc;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140B537C0(void*, int, int, int, void*, unsigned char);   // 0x0000000140B537C0

// 0x00000001409FC770
void sub_00000001409FC770(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    UNIT* ptUnit = pArg1;
#line 2383 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)ptUnit);
    D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x955);
    ptUnit->p70 = sub_0000000140B537C0(pArg1, nArg3, nArg4, nArg2, pLocal2, nLocal1);
}
