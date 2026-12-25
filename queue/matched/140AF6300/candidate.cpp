// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140AEFDC0(UNIT*);   // 0x0000000140AEFDC0
void sub_0000000140AEFE90(UNIT*, int);   // 0x0000000140AEFE90

// 0x0000000140AF6300
void sub_0000000140AF6300(void* pArg1, UNIT* hMissile)
{
#line 4114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile != nullptr);
    if (hMissile)
    {
        unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)hMissile);
        StatListSetStat(nLocal1, pArg1, 354, UNITS_GetUnitId(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0x1017), 0);
        StatListSetStat(nLocal1, pArg1, 353, UnitGetType(hMissile), 0);
        sub_0000000140AEFE90(hMissile, sub_0000000140AEFDC0(hMissile) | 8);
    }
}
