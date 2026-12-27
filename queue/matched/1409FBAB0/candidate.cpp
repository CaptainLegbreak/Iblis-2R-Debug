// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct Object_1409E8AC0;
struct UNIT;

unsigned char sub_00000001409E8AC0(Object_1409E8AC0*);   // 0x00000001409E8AC0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
bool sub_00000001409FBDE0(void*, int, int);   // 0x00000001409FBDE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409FBAB0
unsigned char sub_00000001409FBAB0(UNIT* hUnit)
{
#line 4360 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (sub_00000001409F5770(hUnit) == UnitGetGameX(hUnit) && sub_00000001409F57A0(hUnit) == UnitGetGameY(hUnit))
        return sub_00000001409E8AC0((Object_1409E8AC0*)sub_00000001409F41F0(hUnit));
    else
        return sub_00000001409FBDE0(hUnit, sub_00000001409F5770(hUnit), sub_00000001409F57A0(hUnit));
}
