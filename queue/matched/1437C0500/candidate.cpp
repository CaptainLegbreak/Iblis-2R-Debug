// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1437C0500;
struct Object_1437C0500
{
    unsigned long long n00;                 // 0x00
    int n08;                                // 0x08
};

extern unsigned char g_0000000148270940[];   // 0x0000000148270940
void* sub_00000001437BF7D0(unsigned long long);   // 0x00000001437BF7D0
int sub_00000001437BFA90(void*);   // 0x00000001437BFA90

// 0x00000001437C0500
int sub_00000001437C0500(Object_1437C0500* v, unsigned char sign, unsigned char* result)
{
    int index = 0;
    if (sign)
    {
        result[index] = 45;
        ++index;
    }
    unsigned long long output = v->n00;
    unsigned int olength = sub_00000001437BFA90((void*)output);
    unsigned int i = 0;
    if (output >> 32)
    {
        unsigned long long q = (unsigned long long)sub_00000001437BF7D0(output);
        unsigned int nLocal6 = (int)output - (int)q * 0x5F5E100;
        output = q;
        unsigned int nLocal7 = nLocal6 % 0x2710;
        nLocal6 /= 0x2710;
        unsigned int d = nLocal6 % 0x2710;
        unsigned int nLocal9 = nLocal7 % 100 << 1;
        unsigned int nLocal10 = nLocal7 / 100 << 1;
        unsigned int d0 = d % 100 << 1;
        unsigned int d1 = d / 100 << 1;
        memcpy((void*)((long long)result + (long long)index + (unsigned long long)olength - (unsigned long long)i - 1), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899" + (unsigned long long)nLocal9), 2);
        memcpy((void*)((long long)result + (long long)index + (unsigned long long)olength - (unsigned long long)i - 3), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899" + (unsigned long long)nLocal10), 2);
        memcpy((void*)((long long)result + (long long)index + (unsigned long long)olength - (unsigned long long)i - 5), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899" + (unsigned long long)d0), 2);
        memcpy((void*)((long long)result + (long long)index + (unsigned long long)olength - (unsigned long long)i - 7), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899" + (unsigned long long)d1), 2);
        i += 8;
    }
    unsigned int nLocal13 = (unsigned int)output;
    while (nLocal13 >= 0x2710)
    {
        unsigned int nLocal14 = nLocal13 % 0x2710;
        nLocal13 /= 0x2710;
        unsigned int nLocal15 = nLocal14 % 100 << 1;
        unsigned int nLocal16 = nLocal14 / 100 << 1;
        memcpy((void*)((long long)result + (long long)index + (unsigned long long)olength - (unsigned long long)i - 1), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899" + (unsigned long long)nLocal15), 2);
        memcpy((void*)((long long)result + (long long)index + (unsigned long long)olength - (unsigned long long)i - 3), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899" + (unsigned long long)nLocal16), 2);
        i += 4;
    }
    if (nLocal13 >= 100)
    {
        unsigned int nLocal17 = nLocal13 % 100 << 1;
        nLocal13 /= 100;
        memcpy((void*)((long long)result + (long long)index + (unsigned long long)olength - (unsigned long long)i - 1), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899" + (unsigned long long)nLocal17), 2);
        i += 2;
    }
    if (nLocal13 >= 10)
    {
        unsigned int nLocal18 = nLocal13 << 1;
        result[(unsigned long long)(index + olength - i)] = g_0000000148270940[(unsigned long long)(nLocal18 + 1)];
        result[index] = g_0000000148270940[(unsigned long long)nLocal18];
    }
    else
        result[index] = (unsigned char)(nLocal13 + 48);
    if (olength > 1)
    {
        result[index + 1] = 46;
        index = index + olength + 1;
    }
    else
        ++index;
    result[index] = 101;
    ++index;
    int exp = v->n08 + olength - 1;
    if (exp < 0)
    {
        result[index] = 45;
        ++index;
        exp = -exp;
    }
    if (exp >= 100)
    {
        int nLocal20 = exp % 10;
        memcpy((void*)((long long)result + (long long)index), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899" + (long long)(exp / 10 << 1)), 2);
        result[index + 2] = (unsigned char)(nLocal20 + 48);
        index += 3;
    }
    else if (exp >= 10)
    {
        memcpy((void*)((long long)result + (long long)index), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899" + (long long)(exp << 1)), 2);
        index += 2;
    }
    else
    {
        result[index] = (unsigned char)(exp + 48);
        ++index;
    }
    return index;
}
