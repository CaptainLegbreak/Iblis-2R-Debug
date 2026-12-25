// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A41AB0;
struct Object_140A41AB0
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x4];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};

// 0x0000000140A41AB0
int sub_0000000140A41AB0(Object_140A41AB0* ptItemStats)
{
#line 2314 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    int nLocal1 = 0;
    if (ptItemStats)
    {
        int nLocal2 = ptItemStats->n80;
        if (nLocal2 == ptItemStats->n88)
            nLocal1 = 1;
        else if (nLocal2 == ptItemStats->n8C)
            nLocal1 = 2;
    }
    return nLocal1;
}
