// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct UNIT;

unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int sub_0000000140A46B40(unsigned char, int);   // 0x0000000140A46B40

// 0x0000000140A46BB0
int sub_0000000140A46BB0(UNIT* hItem)
{
#line 3832 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 3833 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UNITS_GetUnitClassId(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xEFB);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)hItem);
    int nLocal3 = sub_0000000140A46B40(nLocal2, nLocal1);
    return nLocal3;
}
