// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142D7E4D0;
struct Object_142D7E4D0
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
};

// 0x0000000142D7E4D0
unsigned char sub_0000000142D7E4D0(Object_142D7E4D0* ddsHeader)
{
#line 1616 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp"
    D2_ASSERT(ddsHeader);
    switch (ddsHeader->n50)
    {
    case 113:
        return 50;
    }
    if (ddsHeader->n50 == 0)
    {
        if (ddsHeader->n4C == 0x20000 && ddsHeader->n54 == 8)
            return 1;
        else if (ddsHeader->n4C == 0x20001 && ddsHeader->n54 == 16)
            return 12;
        else if (ddsHeader->n4C == 65 && ddsHeader->n54 == 32)
            return 31;
    }
#line 1646 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp"
    D2_ASSERT(false);
    return 0;
}
