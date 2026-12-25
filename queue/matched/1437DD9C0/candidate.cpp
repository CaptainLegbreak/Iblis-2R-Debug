// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// 0x00000001437DD9C0
int sub_00000001437DD9C0(char* string)
{
#line 665 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(string);
    int nLocal1 = *string == 45 ? 1 : 0;
    if (nLocal1 != 0)
        ++string;
    unsigned int nLocal2 = *string - 48;
    if (nLocal2 < 10)
    {
        ++string;
        for (;;)
        {
            unsigned int nLocal3 = *string - 48;
            if (nLocal3 < 10)
            {
                ++string;
                nLocal2 = nLocal2 * 10 + nLocal3;
            }
            else
                break;
        }
    }
    else
        nLocal2 = 0;
    return nLocal1 != 0 ? -nLocal2 : nLocal2;
}
