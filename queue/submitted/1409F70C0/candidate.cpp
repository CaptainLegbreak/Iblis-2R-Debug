// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2MonStats2Txt;
struct Object_1409F70C0_1;
struct Record_1400C5F30;
struct UNIT;
struct Object_1409F70C0_1
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
};
struct D2MonStats2Txt
{
    char _unk0x00[0x8];
    char nSizeX;                        // 0x08
};
struct UNIT
{
    int eType;                          // 0x00
    int nClass;                         // 0x04
    char _unk0x08[0x8];
    Object_1409F70C0_1** uTypeData;     // 0x10
};
struct Record_1400C5F30
{
    char _unk0x00[0x1B2];
    unsigned char n1B2;                     // 0x1B2
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x00000001409F70C0
int sub_00000001409F70C0(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 1745 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if (!ptUnit)
        return 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MonStats2Txt* pLocal2;
    Record_1400C5F30* ptStats;
    switch (ptUnit->eType)
    {
    case 0:
        return 2;
    case 1:
        pLocal2 = (D2MonStats2Txt*)sub_00000001403A83B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x6DF));
        if (!pLocal2)
            return 0;
        return pLocal2->nSizeX;
    case 2:
        return (*ptUnit->uTypeData)->n90;
    case 5:
        return 0;
    case 4:
        return 1;
    case 3:
        ptStats = sub_00000001403A81B0(nLocal1, ptUnit->nClass);
#line 1775 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT(ptStats);
        if (!ptStats)
            return 0;
        return ptStats->n1B2;
    }
    return 0;
}
