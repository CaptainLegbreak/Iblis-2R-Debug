// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2PlayerDataStrc;
struct Object_140C9CD50;
struct Registry_1409A3300;
struct UNIT;
struct Object_140C9CD50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    unsigned char an24[1];                  // 0x24
};
struct UNIT
{
    int dwUnitType;                         // 0x00
    int dwClassId;                          // 0x04
    int n08;                                // 0x08
    int dwAnimMode;                         // 0x0C
    char _unk0x10[0xD8];
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
};
struct D2PlayerDataStrc
{
    unsigned char n00;                      // 0x00
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_00000001404853B0(Registry_1409A3300*, void*);   // 0x00000001404853B0
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140C9CD50
void sub_0000000140C9CD50(UNIT* pArg1, Object_140C9CD50* ptInfo)
{
    UNIT* ptUnit = pArg1;
    D2PlayerDataStrc* pLocal1 = nullptr;
#line 2479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptInfo);
#line 2480 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);
    switch (UnitGetType(pArg1))
    {
    case 0:
        pLocal1 = UNITS_GetPlayerData(pArg1);
        if (pLocal1)
            sub_00000001404853B0((Registry_1409A3300*)ptInfo->an24, &pLocal1->n00);
        else
            ptInfo->an24[0] = 0;
        break;
    default:
        ptInfo->an24[0] = 0;
    }
    ptInfo->n00 = ptUnit->dwUnitType;
    ptInfo->n04 = ptUnit->dwClassId;
    ptInfo->n08 = ptUnit->n08;
    ptInfo->n0C = ptUnit->dwAnimMode;
    ptInfo->n10 = UnitGetGameX(pArg1);
    ptInfo->n14 = UnitGetGameY(pArg1);
    ptInfo->n18 = ptUnit->nE8;
    ptInfo->n1C = ptUnit->nEC;
}
