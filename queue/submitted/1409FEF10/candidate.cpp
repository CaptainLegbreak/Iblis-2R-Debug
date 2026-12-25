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

D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001409FEF10
void sub_00000001409FEF10(UNIT* pArg1, int* pArg2, int* pArg3)
{
    if (UnitGetType(pArg1))
    {
        *pArg2 = 0;
        *pArg3 = -1;
        return;
    }
    D2PlayerDataStrc* ptInfo = UNITS_GetPlayerData(pArg1);
#line 6273 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptInfo);
    *pArg2 = ptInfo->nD8;
    *pArg3 = ptInfo->nE0;
}
