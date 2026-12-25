// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// 0x0000000142B0C940
void* sub_0000000142B0C940(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return (void*)"None(0)";
    case 1:
        return (void*)"Grey(1)";
    case 2:
        return (void*)"Grey2(2)";
    case 3:
        return (void*)"Gold(3)";
    case 4:
        return (void*)"Brown(4)";
    case 5:
        return (void*)"GreyBrown(5)";
    case 6:
        return (void*)"Inventory Grey(6)";
    case 7:
        return (void*)"Inventory Grey2(7)";
    case 8:
        return (void*)"Inventory GreyBrown(8)";
    }
#line 79 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\unit_debugging.cpp"
    D2_ASSERT(false);
    return (void*)"Unknown";
}
