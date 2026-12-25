// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409D8980;
struct Object_1409D8980
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409DF3A0(void*, void*, unsigned char);   // 0x00000001409DF3A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409D8980
int sub_00000001409D8980(void* hUnit, int nArg2, unsigned char nArg3)
{
#line 2615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    Object_1409D8980* pLocal1 = (Object_1409D8980*)sub_00000001409D4A50(hUnit, nArg2, -1);
    if (!pLocal1 || pLocal1->n4C != -1)
        return 0;
    return sub_00000001409DF3A0(hUnit, pLocal1, nArg3);
}
