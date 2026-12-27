// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409D8A20;
struct Object_1409D8A20
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    char _unk0x48[0x4];
    int n4C;                                // 0x4C
};

void sub_00000001409D4120(void*, int, unsigned char);   // 0x00000001409D4120
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void* sub_00000001409D4BD0(void*, int);   // 0x00000001409D4BD0
void sub_00000001409D4EB0(void*, int, int, int, void*, int);   // 0x00000001409D4EB0

// 0x00000001409D8A20
void sub_00000001409D8A20(void* hUnit, int nArg2, int nArg3)
{
#line 2637 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    Object_1409D8A20* pLocal1 = (Object_1409D8A20*)sub_00000001409D4A50(hUnit, nArg2, -1);
    if (!pLocal1)
    {
        if (nArg3 <= 0)
            return;
        pLocal1 = (Object_1409D8A20*)sub_00000001409D4BD0(hUnit, nArg2);
        if (!pLocal1)
            return;
        sub_00000001409D4EB0(hUnit, nArg2, 0, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xA61);
    }
    if (pLocal1->n4C != -1)
        return;
    pLocal1->n44 = nArg3;
    sub_00000001409D4120(hUnit, nArg2, 0);
}
