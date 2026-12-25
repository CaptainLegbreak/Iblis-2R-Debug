// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    PLAYERCLASS_DEFAULT = 0,
    NUM_PLAYERCLASS = 8,
};

void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x00000001404D0460
void* sub_00000001404D0460(int nClass)
{
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"
    D2_ASSERT(nClass >= PLAYERCLASS_DEFAULT && nClass < NUM_PLAYERCLASS);
    switch (nClass)
    {
    case 0:
        return sub_0000000140F44550(0xFAB);
    case 1:
        return sub_0000000140F44550(0xFAA);
    case 2:
        return sub_0000000140F44550(0xFA9);
    case 3:
        return sub_0000000140F44550(0xFA8);
    case 4:
        return sub_0000000140F44550(0xFA7);
    case 5:
        return sub_0000000140F44550(0x2771);
    case 6:
        return sub_0000000140F44550(0x2772);
    case 7:
        return sub_0000000140F44550(0x6BAF);
    }
    return nullptr;
}
