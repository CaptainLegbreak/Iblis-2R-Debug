// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409FBCF0;
struct UNIT;
struct Object_1409FBCF0
{
    char _unk0x00[0xF0];
    int nF0;                                // 0xF0
    int nF4;                                // 0xF4
    char _unk0xF8[0x30];
    int n128;                               // 0x128
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001409FBCF0
void sub_00000001409FBCF0(Object_1409FBCF0* pArg1, UNIT* pArg2)
{
    Object_1409FBCF0* ptUnit = pArg1;
#line 4459 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if (pArg2)
    {
        ptUnit->nF0 = UnitGetType(pArg2);
        ptUnit->nF4 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1170);
        ptUnit->n128 |= 0x20000;
        return;
    }
    ptUnit->nF0 = 0;
    ptUnit->nF4 = 0;
    ptUnit->n128 &= -131073;
}
