// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409F7350;
struct Object_1409F7350_1;
struct Record_1400C5F30;
struct UNIT;
struct Object_1409F7350_1
{
    char _unk0x00[0x94];
    int n94;                                // 0x94
};
struct Object_1409F7350
{
    char _unk0x00[0x9];
    char c09;                               // 0x09
};
struct UNIT
{
    int dwUnitType;                         // 0x00
    int dwClassId;                          // 0x04
    char _unk0x08[0x8];
    Object_1409F7350_1** pMonsterData;      // 0x10
};
struct Record_1400C5F30
{
    char _unk0x00[0x1B2];
    unsigned char n1B2;                     // 0x1B2
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x00000001409F7350
int sub_00000001409F7350(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 1814 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)ptUnit);
    Object_1409F7350* pLocal2;
    Record_1400C5F30* ptStats;
    switch (ptUnit->dwUnitType)
    {
    case 0:
        return 2;
    case 1:
        pLocal2 = (Object_1409F7350*)sub_00000001403A83B0(nLocal1, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x720));
        if (!pLocal2)
            return 0;
        return pLocal2->c09;
    case 2:
        return (*ptUnit->pMonsterData)->n94;
    case 5:
        return 0;
    case 4:
        return 1;
    case 3:
        ptStats = sub_00000001403A81B0(nLocal1, ptUnit->dwClassId);
#line 1840 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT(ptStats);
        if (!ptStats)
            return 0;
        return ptStats->n1B2;
    }
    return 0;
}
