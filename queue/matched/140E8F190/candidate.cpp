// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1,
};
struct D2DynamicPathStrc;
struct Object_1409EA830;
struct Object_1409EA860;
struct UNIT;
struct UNIT
{
    int dwUnitType;                         // 0x00
};

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
int sub_00000001409EA830(Object_1409EA830*);   // 0x00000001409EA830
int sub_00000001409EA860(Object_1409EA860*);   // 0x00000001409EA860
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
bool sub_0000000140C9E810(void*);   // 0x0000000140C9E810

// 0x0000000140E8F190
void sub_0000000140E8F190(UNIT* pArg1, int* pArg2, int* pArg3)
{
    int type = pArg1->dwUnitType;
#line 1861 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(type == UNIT_PLAYER || type == UNIT_MONSTER);
    if (type != 0 && type != 1)
    {
        *pArg2 = 0;
        *pArg3 = 0;
        return;
    }
    bool bLocal1 = sub_0000000140C9E810(pArg1);
    if (bLocal1)
    {
        D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg1);
        *pArg2 = sub_00000001409EA830((Object_1409EA830*)pLocal2);
        *pArg3 = sub_00000001409EA860((Object_1409EA860*)pLocal2);
        return;
    }
    *pArg2 = UNITS_GetXPosition(pArg1);
    *pArg3 = UNITS_GetYPosition(pArg1);
}
