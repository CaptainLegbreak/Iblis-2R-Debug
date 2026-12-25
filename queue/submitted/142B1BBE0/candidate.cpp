// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// 0x0000000142B1BBE0
void* sub_0000000142B1BBE0(unsigned char nArg1)
{
    switch (nArg1)
    {
    case 0:
        return (void*)"Head";
    case 1:
        return (void*)"Torso";
    case 2:
        return (void*)"Legs";
    case 3:
        return (void*)"Right Arm";
    case 4:
        return (void*)"Left Arm";
    case 5:
        return (void*)"Right Hand";
    case 6:
        return (void*)"Left Hand";
    case 7:
        return (void*)"Shield";
    case 8:
        return (void*)"Special 1";
    case 9:
        return (void*)"Special 2";
    case 10:
        return (void*)"Special 3";
    case 11:
        return (void*)"Special 4";
    case 12:
        return (void*)"Special 5";
    case 13:
        return (void*)"Special 6";
    case 14:
        return (void*)"Special 7";
    case 15:
        return (void*)"Special 8";
    }
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\ArmorComponentPresets.cpp"
    D2_ASSERT(false);
    return (void*)"Unknown";
}
