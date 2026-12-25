// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void* sub_00000001403DBE70();   // 0x00000001403DBE70

// 0x00000001403E6070
void* sub_00000001403E6070(unsigned long long nArg1, unsigned char* buffer)
{
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\itoa.h"
    D2_ASSERT(buffer != 0);
    unsigned char* pLocal1 = (unsigned char*)sub_00000001403DBE70();
    void* pLocal2 = (void*)0x5F5E100;
    void* pLocal3 = (void*)0x3B9ACA00;
    void* pLocal4 = (void*)0x2540BE400;
    void* pLocal5 = (void*)0x174876E800;
    void* pLocal6 = (void*)0xE8D4A51000;
    void* pLocal7 = (void*)0x9184E72A000;
    void* pLocal8 = (void*)0x5AF3107A4000;
    void* pLocal9 = (void*)0x38D7EA4C68000;
    void* pLocal10 = (void*)0x2386F26FC10000;
    if (nArg1 < 0x5F5E100)
    {
        unsigned int nLocal11 = (unsigned int)nArg1;
        if (nLocal11 < 0x2710)
        {
            unsigned int nLocal12 = nLocal11 / 100 << 1;
            unsigned int nLocal13 = nLocal11 % 100 << 1;
            if (nLocal11 >= 1000)
            {
                *buffer = pLocal1[(unsigned long long)nLocal12];
                ++buffer;
            }
            if (nLocal11 >= 100)
            {
                *buffer = pLocal1[(unsigned long long)(nLocal12 + 1)];
                ++buffer;
            }
            if (nLocal11 >= 10)
            {
                *buffer = pLocal1[(unsigned long long)nLocal13];
                ++buffer;
            }
            *buffer = pLocal1[(unsigned long long)(nLocal13 + 1)];
            ++buffer;
        }
        else
        {
            unsigned int nLocal14 = nLocal11 / 0x2710;
            unsigned int nLocal15 = nLocal11 % 0x2710;
            unsigned int nLocal16 = nLocal14 / 100 << 1;
            unsigned int nLocal17 = nLocal14 % 100 << 1;
            unsigned int nLocal18 = nLocal15 / 100 << 1;
            unsigned int nLocal19 = nLocal15 % 100 << 1;
            if (nArg1 >= 0x989680)
            {
                *buffer = pLocal1[(unsigned long long)nLocal16];
                ++buffer;
            }
            if (nArg1 >= 0xF4240)
            {
                *buffer = pLocal1[(unsigned long long)(nLocal16 + 1)];
                ++buffer;
            }
            if (nArg1 >= 0x186A0)
            {
                *buffer = pLocal1[(unsigned long long)nLocal17];
                ++buffer;
            }
            *buffer = pLocal1[(unsigned long long)(nLocal17 + 1)];
            ++buffer;
            *buffer = pLocal1[(unsigned long long)nLocal18];
            ++buffer;
            *buffer = pLocal1[(unsigned long long)(nLocal18 + 1)];
            ++buffer;
            *buffer = pLocal1[(unsigned long long)nLocal19];
            ++buffer;
            *buffer = pLocal1[(unsigned long long)(nLocal19 + 1)];
            ++buffer;
        }
    }
    else if (nArg1 < 0x2386F26FC10000)
    {
        unsigned int nLocal20 = (unsigned int)(nArg1 / 0x5F5E100);
        unsigned int nLocal21 = (unsigned int)(nArg1 % 0x5F5E100);
        unsigned int nLocal22 = nLocal20 / 0x2710;
        unsigned int nLocal23 = nLocal20 % 0x2710;
        unsigned int nLocal24 = nLocal22 / 100 << 1;
        unsigned int nLocal25 = nLocal22 % 100 << 1;
        unsigned int nLocal26 = nLocal23 / 100 << 1;
        unsigned int nLocal27 = nLocal23 % 100 << 1;
        unsigned int nLocal28 = nLocal21 / 0x2710;
        unsigned int nLocal29 = nLocal21 % 0x2710;
        unsigned int nLocal30 = nLocal28 / 100 << 1;
        unsigned int nLocal31 = nLocal28 % 100 << 1;
        unsigned int nLocal32 = nLocal29 / 100 << 1;
        unsigned int nLocal33 = nLocal29 % 100 << 1;
        if (nArg1 >= 0x38D7EA4C68000)
        {
            *buffer = pLocal1[(unsigned long long)nLocal24];
            ++buffer;
        }
        if (nArg1 >= 0x5AF3107A4000)
        {
            *buffer = pLocal1[(unsigned long long)(nLocal24 + 1)];
            ++buffer;
        }
        if (nArg1 >= 0x9184E72A000)
        {
            *buffer = pLocal1[(unsigned long long)nLocal25];
            ++buffer;
        }
        if (nArg1 >= 0xE8D4A51000)
        {
            *buffer = pLocal1[(unsigned long long)(nLocal25 + 1)];
            ++buffer;
        }
        if (nArg1 >= 0x174876E800)
        {
            *buffer = pLocal1[(unsigned long long)nLocal26];
            ++buffer;
        }
        if (nArg1 >= 0x2540BE400)
        {
            *buffer = pLocal1[(unsigned long long)(nLocal26 + 1)];
            ++buffer;
        }
        if (nArg1 >= 0x3B9ACA00)
        {
            *buffer = pLocal1[(unsigned long long)nLocal27];
            ++buffer;
        }
        *buffer = pLocal1[(unsigned long long)(nLocal27 + 1)];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)nLocal30];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)(nLocal30 + 1)];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)nLocal31];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)(nLocal31 + 1)];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)nLocal32];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)(nLocal32 + 1)];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)nLocal33];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)(nLocal33 + 1)];
        ++buffer;
    }
    else
    {
        unsigned int nLocal34 = (unsigned int)(nArg1 / 0x2386F26FC10000);
        nArg1 %= 0x2386F26FC10000;
        if (nLocal34 < 10)
        {
            *buffer = (unsigned char)((signed char)(unsigned char)nLocal34 + 48);
            ++buffer;
        }
        else if (nLocal34 < 100)
        {
            unsigned int nLocal35 = nLocal34 << 1;
            *buffer = pLocal1[(unsigned long long)nLocal35];
            ++buffer;
            *buffer = pLocal1[(unsigned long long)(nLocal35 + 1)];
            ++buffer;
        }
        else if (nLocal34 < 1000)
        {
            *buffer = (unsigned char)((signed char)(unsigned char)(nLocal34 / 100) + 48);
            ++buffer;
            unsigned int nLocal36 = nLocal34 % 100 << 1;
            *buffer = pLocal1[(unsigned long long)nLocal36];
            ++buffer;
            *buffer = pLocal1[(unsigned long long)(nLocal36 + 1)];
            ++buffer;
        }
        else
        {
            unsigned int nLocal37 = nLocal34 / 100 << 1;
            unsigned int nLocal38 = nLocal34 % 100 << 1;
            *buffer = pLocal1[(unsigned long long)nLocal37];
            ++buffer;
            *buffer = pLocal1[(unsigned long long)(nLocal37 + 1)];
            ++buffer;
            *buffer = pLocal1[(unsigned long long)nLocal38];
            ++buffer;
            *buffer = pLocal1[(unsigned long long)(nLocal38 + 1)];
            ++buffer;
        }
        unsigned int nLocal39 = (unsigned int)(nArg1 / 0x5F5E100);
        unsigned int nLocal40 = (unsigned int)(nArg1 % 0x5F5E100);
        unsigned int nLocal41 = nLocal39 / 0x2710;
        unsigned int nLocal42 = nLocal39 % 0x2710;
        unsigned int nLocal43 = nLocal41 / 100 << 1;
        unsigned int nLocal44 = nLocal41 % 100 << 1;
        unsigned int nLocal45 = nLocal42 / 100 << 1;
        unsigned int nLocal46 = nLocal42 % 100 << 1;
        unsigned int nLocal47 = nLocal40 / 0x2710;
        unsigned int nLocal48 = nLocal40 % 0x2710;
        unsigned int nLocal49 = nLocal47 / 100 << 1;
        unsigned int nLocal50 = nLocal47 % 100 << 1;
        unsigned int nLocal51 = nLocal48 / 100 << 1;
        unsigned int nLocal52 = nLocal48 % 100 << 1;
        *buffer = pLocal1[(unsigned long long)nLocal43];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)(nLocal43 + 1)];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)nLocal44];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)(nLocal44 + 1)];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)nLocal45];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)(nLocal45 + 1)];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)nLocal46];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)(nLocal46 + 1)];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)nLocal49];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)(nLocal49 + 1)];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)nLocal50];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)(nLocal50 + 1)];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)nLocal51];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)(nLocal51 + 1)];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)nLocal52];
        ++buffer;
        *buffer = pLocal1[(unsigned long long)(nLocal52 + 1)];
        ++buffer;
    }
    return buffer;
}
