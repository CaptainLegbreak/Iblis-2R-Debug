// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// 0x00000001437DE020
int sub_00000001437DE020(char* string)
{
#line 789 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(string);
    unsigned int whole = *string - 48;
    if (whole < 10)
    {
        ++string;
        for (;;)
        {
            unsigned int digit = *string - 48;
            if (digit < 10)
            {
                ++string;
                whole = whole * 10 + digit;
            }
            else
                break;
        }
    }
    else
        whole = 0;
    return whole;
}
