// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409F70C0;
struct Object_1409F70C0_1;
struct Record_1400C5F30;
struct UNIT;
struct Object_1409F70C0_1
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
};
struct Object_1409F70C0
{
    char _unk0x00[0x8];
    char c08;                               // 0x08
};
struct UNIT
{
    int dwUnitType;                         // 0x00
    int dwClassId;                          // 0x04
    char _unk0x08[0x8];
    Object_1409F70C0_1** pMonsterData;      // 0x10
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

// 0x00000001409F70C0
int sub_00000001409F70C0(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 1745 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if (!ptUnit)
        return 0;
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    Object_1409F70C0* pLocal2;
    Record_1400C5F30* ptStats;
    switch (ptUnit->dwUnitType)
    {
    case 0:
        return 2;
    case 1:
        pLocal2 = (Object_1409F70C0*)sub_00000001403A83B0(nLocal1, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x6DF));
        if (!pLocal2)
            return 0;
        return pLocal2->c08;
    case 2:
        return (*ptUnit->pMonsterData)->n90;
    case 5:
        return 0;
    case 4:
        return 1;
    case 3:
        ptStats = sub_00000001403A81B0(nLocal1, ptUnit->dwClassId);
#line 1775 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT(ptStats);
        if (!ptStats)
            return 0;
        return ptStats->n1B2;
    }
    return 0;
}
