// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

double sub_00000001437E1190(double, int);   // 0x00000001437E1190

// 0x00000001437DDAC0
void* sub_00000001437DDAC0(char* string)
{
#line 674 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(string);
    int negative = *string == 45 ? 1 : 0;
    if (negative != 0)
        ++string;
    long long result = 0;
    char* last = string;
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
                if (whole >= 0x19999999)
                {
                    result = result * (long long)(sub_00000001437E1190(10.0, (int)((long long)string - (long long)last)) + 0.5) + (unsigned long long)whole;
                    whole = 0;
                    last = string;
                }
            }
            else
                break;
        }
    }
    else
        whole = 0;
    if (result != 0)
        result = result * (long long)(sub_00000001437E1190(10.0, (int)((long long)string - (long long)last)) + 0.5) + (unsigned long long)whole;
    else
        result = whole;
    return (void*)(negative != 0 ? -result : result);
}
