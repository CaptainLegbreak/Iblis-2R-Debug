// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2PlayerDataStrc;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0xD8];
    int nD8;                                // 0xD8
    char _unk0xDC[0x4];
    int nE0;                                // 0xE0
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001409FF050
void sub_00000001409FF050(UNIT* pArg1, int nArg2, int nArg3)
{
    if (UnitGetType(pArg1))
        return;
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg1);
#line 6304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptInfo);
    ptInfo->nD8 = nArg2;
    ptInfo->nE0 = nArg3;
}
