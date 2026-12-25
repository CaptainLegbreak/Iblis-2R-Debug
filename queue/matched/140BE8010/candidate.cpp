// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_STATE_UNINTERRUPTABLE = 54,
};
struct D2DynamicPathStrc;
struct Object_1409E9F30;
struct UNIT;

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409E9F30(Object_1409E9F30*);   // 0x00000001409E9F30
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_0000000140BE7FC0(void*, void*);   // 0x0000000140BE7FC0

// 0x0000000140BE8010
int sub_0000000140BE8010(void* pArg1, UNIT* hPlayer, int nArg3, unsigned char nArg4)
{
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT(!StatsGetState(hPlayer, UNIT_STATE_UNINTERRUPTABLE));
    switch (nArg3)
    {
    case 0:
    case 17:
        return 0;
    case 4:
        if (UNITS_GetUnitMode((UNIT const*)hPlayer) == 19 && !sub_00000001409E9F30((Object_1409E9F30*)sub_00000001409F41F0(hPlayer)))
            return 0;
    case 9:
    case 19:
        return 1;
    case 2:
    case 3:
    case 6:
        if (nArg4)
        {
            return 0;
            break;
        }
        if (UNITS_GetUnitMode((UNIT const*)hPlayer) == 19)
        {
            return 1;
            break;
        }
        if (sub_0000000140BE7FC0(pArg1, hPlayer) <= 1)
        {
            return 0;
            break;
        }
        return 4;
    }
    if (nArg4)
        return 0;
    else if (UNITS_GetUnitMode((UNIT const*)hPlayer) == 19)
        return 1;
    else if (sub_0000000140BE7FC0(pArg1, hPlayer) <= 1)
        return 0;
    else
        return 1;
}
