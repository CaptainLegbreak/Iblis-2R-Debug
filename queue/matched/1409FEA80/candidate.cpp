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

int sub_00000001409D51D0(void*);   // 0x00000001409D51D0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_00000001409F6420(void*);   // 0x00000001409F6420
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x00000001409FEA80
void sub_00000001409FEA80(UNIT* pArg1)
{
    if (UnitGetType(pArg1))
        return;
    D2PlayerDataStrc* ptInfo = UNITS_GetPlayerData(pArg1);
#line 6180 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptInfo);
    void* pLocal1 = sub_00000001409F6420(pArg1);
    sub_0000000141969E50((void*)"save %d in left\n", sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1828));
    ptInfo->nD8 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1829);
    ptInfo->nE0 = sub_00000001409D51D0(pLocal1);
}
