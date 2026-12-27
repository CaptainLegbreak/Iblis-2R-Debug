// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern unsigned char g_00000001482758E0[];   // 0x00000001482758E0
int sub_00000001437D5130(unsigned int);   // 0x00000001437D5130

// 0x00000001437D49F0
int sub_00000001437D49F0(void* v, unsigned char sign, unsigned char* result)
{
    int index = 0;
    if (sign)
    {
        result[index] = 45;
        ++index;
    }
    unsigned int output = (int)v;
    unsigned int olength = sub_00000001437D5130(output);
    unsigned int i = 0;
    while (output >= 0x2710)
    {
        unsigned int nLocal5 = output % 0x2710;
        output /= 0x2710;
        unsigned int c0 = nLocal5 % 100 << 1;
        unsigned int c1 = nLocal5 / 100 << 1;
        memcpy((void*)((long long)result + (long long)index + (unsigned long long)olength - (unsigned long long)i - 1), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899s" + (unsigned long long)c0), 2);
        memcpy((void*)((long long)result + (long long)index + (unsigned long long)olength - (unsigned long long)i - 3), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899s" + (unsigned long long)c1), 2);
        i += 4;
    }
    if (output >= 100)
    {
        unsigned int nLocal8 = output % 100 << 1;
        output /= 100;
        memcpy((void*)((long long)result + (long long)index + (unsigned long long)olength - (unsigned long long)i - 1), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899s" + (unsigned long long)nLocal8), 2);
        i += 2;
    }
    if (output >= 10)
    {
        unsigned int nLocal9 = output << 1;
        result[(unsigned long long)(index + olength - i)] = g_00000001482758E0[(unsigned long long)(nLocal9 + 1)];
        result[index] = g_00000001482758E0[(unsigned long long)nLocal9];
    }
    else
        result[index] = (unsigned char)(output + 48);
    if (olength > 1)
    {
        result[index + 1] = 46;
        index = index + olength + 1;
    }
    else
        ++index;
    result[index] = 101;
    ++index;
    int exp = *(int*)((char*)&v + 4) + olength - 1;
    if (exp < 0)
    {
        result[index] = 45;
        ++index;
        exp = -exp;
    }
    if (exp >= 10)
    {
        memcpy((void*)((long long)result + (long long)index), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899s" + (long long)(exp << 1)), 2);
        index += 2;
    }
    else
    {
        result[index] = (unsigned char)(exp + 48);
        ++index;
    }
    return index;
}
