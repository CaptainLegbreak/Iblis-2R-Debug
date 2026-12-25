// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// 0x0000000142B14DE0
void* sub_0000000142B14DE0(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return (void*)"Disabled";
    case 1:
        return (void*)"Animation";
    case 2:
        return (void*)"Full (expert-mode)";
    }
#line 309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\include\\D2Entity\\unit_components.h"
    D2_ASSERT(false);
    return nullptr;
}
