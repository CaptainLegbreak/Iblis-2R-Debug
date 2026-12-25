// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2UnitStrc
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
    void** p38;                             // 0x38
};

void sub_0000000140A650B0(void*);   // 0x0000000140A650B0
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc*);   // 0x0000000140A81840

// 0x0000000140A81CA0
void sub_0000000140A81CA0(D2UnitStrc* pArg1)
{
    D2UnitStrc* ptUnit = pArg1;
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitRoom.cpp"
    D2_ASSERT(ptUnit);
    void** pLocal1;
    switch (ptUnit->n00)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = ptUnit->p38;
        if (*pLocal1)
            UNITROOM_RemoveUnitFromRoom(pArg1);
        *pLocal1 = nullptr;
        return;
    }
    sub_0000000140A650B0(ptUnit->p38);
}
