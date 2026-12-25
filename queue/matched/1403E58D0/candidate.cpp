// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void* sub_00000001403DBE70();   // 0x00000001403DBE70

// 0x00000001403E58D0
void* sub_00000001403E58D0(unsigned int nArg1, unsigned char* buffer)
{
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\itoa.h"
    D2_ASSERT(buffer != 0);
    unsigned char* pLocal1 = (unsigned char*)sub_00000001403DBE70();
    if (nArg1 < 0x2710)
    {
        unsigned int nLocal2 = nArg1 / 100 << 1;
        unsigned int nLocal3 = nArg1 % 100 << 1;
        if (nArg1 >= 1000)
        {
            *buffer = pLocal1[(unsigned long long)nLocal2];
            ++buffer;
        }
        if (nArg1 >= 100)
        {
            *buffer = pLocal1[(unsigned long long)(nLocal2 + 1)];
            ++buffer;
        }
        if (nArg1 >= 10)
        {
            *buffer = pLocal1[(unsigned long long)nLocal3];
            ++buffer;
        }
        *buffer = pLocal1[(unsigned long long)(nLocal3 + 1)];
        ++buffer;
    }
    else if (nArg1 < 0x5F5E100)
    {
        unsigned int nLocal4 = nArg1 / 0x2710;
        unsigned int nLocal5 = nArg1 % 0x2710;
        unsigned int nLocal6 = nLocal4 / 100 << 1;
        unsigned int nLocal7 = nLocal4 % 100 << 1;
        unsigned int nLocal8 = nLocal5 / 100 << 1;
        unsigned int nLocal9 = nLocal5 % 100 << 1;
        if (nArg1 >= 0x989680)
        {
            *buffer = pLocal1[(unsigned long long)nLocal6];
            ++buffer;
        }
        if (nArg1 >= 0xF4240)
        {
            *buffer = pLocal1[(unsigned long long)(nLocal6 + 1)];
            ++buffer;
        }
        if (nArg1 >= 0x186A0)
        {
            *buffer = pLocal1[(unsigned long long)nLocal7];
            ++buffer;
        }
        *buffer = pLocal1[(unsigned long long)(nLocal7 + 1)];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)nLocal8];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)(nLocal8 + 1)];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)nLocal9];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)(nLocal9 + 1)];
        ++buffer;
    }
    else
    {
        unsigned int nLocal10 = nArg1 / 0x5F5E100;
        nArg1 %= 0x5F5E100;
        if (nLocal10 >= 10)
        {
            unsigned int nLocal11 = nLocal10 << 1;
            *buffer = pLocal1[(unsigned long long)nLocal11];
            ++buffer;
            *buffer = pLocal1[(unsigned long long)(nLocal11 + 1)];
            ++buffer;
        }
        else
        {
            *buffer = (unsigned char)((signed char)(unsigned char)nLocal10 + 48);
            ++buffer;
        }
        unsigned int nLocal12 = nArg1 / 0x2710;
        unsigned int nLocal13 = nArg1 % 0x2710;
        unsigned int nLocal14 = nLocal12 / 100 << 1;
        unsigned int nLocal15 = nLocal12 % 100 << 1;
        unsigned int nLocal16 = nLocal13 / 100 << 1;
        unsigned int nLocal17 = nLocal13 % 100 << 1;
        *buffer = pLocal1[(unsigned long long)nLocal14];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)(nLocal14 + 1)];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)nLocal15];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)(nLocal15 + 1)];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)nLocal16];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)(nLocal16 + 1)];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)nLocal17];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)(nLocal17 + 1)];
        ++buffer;
    }
    return buffer;
}
