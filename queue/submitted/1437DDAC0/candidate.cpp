// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

double sub_00000001437E1190(double, int);   // 0x00000001437E1190

// 0x00000001437DDAC0
void* sub_00000001437DDAC0(char* string)
{
#line 674 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT(string);
    int nLocal1 = *string == 45 ? 1 : 0;
    if (nLocal1 != 0)
        ++string;
    long long nLocal2 = 0;
    char* pLocal3 = string;
    unsigned int nLocal4 = *string - 48;
    if (nLocal4 < 10)
    {
        ++string;
        for (;;)
        {
            unsigned int nLocal5 = *string - 48;
            if (nLocal5 < 10)
            {
                ++string;
                nLocal4 = nLocal4 * 10 + nLocal5;
                if (nLocal4 >= 0x19999999)
                {
                    nLocal2 = nLocal2 * (long long)(sub_00000001437E1190(10.0, (int)((long long)string - (long long)pLocal3)) + 0.5) + (unsigned long long)nLocal4;
                    nLocal4 = 0;
                    pLocal3 = string;
                }
            }
            else
                break;
        }
    }
    else
        nLocal4 = 0;
    if (nLocal2 != 0)
        nLocal2 = nLocal2 * (long long)(sub_00000001437E1190(10.0, (int)((long long)string - (long long)pLocal3)) + 0.5) + (unsigned long long)nLocal4;
    else
        nLocal2 = nLocal4;
    return (void*)(nLocal1 != 0 ? -nLocal2 : nLocal2);
}
