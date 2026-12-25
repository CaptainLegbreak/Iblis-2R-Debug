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
};

int sub_00000001409D51D0(void*);   // 0x00000001409D51D0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_00000001409F6420(void*);   // 0x00000001409F6420

// 0x00000001409FE900
void sub_00000001409FE900(UNIT* pArg1)
{
    if (UnitGetType(pArg1))
        return;
    D2PlayerDataStrc* ptInfo = UNITS_GetPlayerData(pArg1);
#line 6149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptInfo);
    void* pLocal1 = sub_00000001409F6420(pArg1);
    ptInfo->nC8 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1809);
    ptInfo->nD0 = sub_00000001409D51D0(pLocal1);
}
