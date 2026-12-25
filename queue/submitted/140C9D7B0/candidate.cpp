// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

int sub_00000001409F3900(void*, int);   // 0x00000001409F3900
// iblis: differs the result is used here
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0

// 0x0000000140C9D7B0
int sub_0000000140C9D7B0(UNIT* hUnit)
{
#line 2632 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 1;
    if (sub_00000001409F3900(hUnit, 0x10000))
        return 1;
    switch (UnitGetType(hUnit))
    {
    case 1:
        switch ((int)UNITS_GetUnitMode((UNIT const*)hUnit))
        {
        case 12:
            return 1;
        }
        return 0;
    case 0:
        switch ((int)UNITS_GetUnitMode((UNIT const*)hUnit))
        {
        case 17:
            return 1;
        }
        return 0;
    }
    return 1;
}
