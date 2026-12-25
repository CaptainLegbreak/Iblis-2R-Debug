// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x12C];
    unsigned char n12C;                     // 0x12C
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140A457A0
int sub_0000000140A457A0(UNIT* pArg1)
{
    if (!pArg1 || UnitGetType(pArg1) != 4)
    {
        DebugTrace((char const*)" ----- JONM NOTE: Would have crashed, see code at ITEMSIsUseable. From FILE: %s  LINE: %d", "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xB38);
        return 0;
    }
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xB3D);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    D2ItemsTxt* ptItemStats = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1);
#line 2878 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    return ptItemStats->n12C;
}
