// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2PlayerDataStrc;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0xC4];
    int nC4;                                // 0xC4
    char _unk0xC8[0x4];
    int nCC;                                // 0xCC
    char _unk0xD0[0x4];
    int nD4;                                // 0xD4
    char _unk0xD8[0x4];
    int nDC;                                // 0xDC
};

D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001409FECB0
void sub_00000001409FECB0(UNIT* pArg1, int* pArg2, int* pArg3)
{
    if (UnitGetType(pArg1))
    {
        *pArg2 = 0;
        *pArg3 = -1;
        return;
    }
    D2PlayerDataStrc* ptInfo = UNITS_GetPlayerData(pArg1);
#line 6234 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptInfo);
    *pArg2 = ptInfo->nD4;
    *pArg3 = ptInfo->nDC;
    ptInfo->nC4 = 0;
    ptInfo->nCC = -1;
}
