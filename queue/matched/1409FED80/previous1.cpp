// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2PlayerDataStrc;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0xC8];
    int nC8;                                // 0xC8
    char _unk0xCC[0x4];
    int nD0;                                // 0xD0
    char _unk0xD4[0x4];
    int nD8;                                // 0xD8
    char _unk0xDC[0x4];
    int nE0;                                // 0xE0
};

D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x00000001409FED80
void sub_00000001409FED80(UNIT* pArg1, int* pArg2, int* pArg3)
{
    if (UnitGetType(pArg1))
    {
        *pArg2 = 0;
        *pArg3 = -1;
        return;
    }
    D2PlayerDataStrc* ptInfo = UNITS_GetPlayerData(pArg1);
#line 6253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptInfo);
    sub_0000000141969E50((void*)"restore %d in left\n", ptInfo->nD8);
    *pArg2 = ptInfo->nD8;
    *pArg3 = ptInfo->nE0;
    ptInfo->nC8 = 0;
    ptInfo->nD0 = -1;
}
