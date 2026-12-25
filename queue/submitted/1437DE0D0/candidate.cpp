// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// 0x00000001437DE0D0
int sub_00000001437DE0D0(char** string)
{
#line 797 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(string);
    int nLocal1 = 0;
    while (**string >= 48 && **string <= 57)
    {
        nLocal1 *= 10;
        nLocal1 = nLocal1 + **string - 48;
        ++*string;
    }
    return nLocal1;
}
