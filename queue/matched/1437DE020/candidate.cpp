// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// 0x00000001437DE020
int sub_00000001437DE020(char* string)
{
#line 789 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(string);
    unsigned int nLocal1 = *string - 48;
    if (nLocal1 < 10)
    {
        ++string;
        for (;;)
        {
            unsigned int nLocal2 = *string - 48;
            if (nLocal2 < 10)
            {
                ++string;
                nLocal1 = nLocal1 * 10 + nLocal2;
            }
            else
                break;
        }
    }
    else
        nLocal1 = 0;
    return nLocal1;
}
