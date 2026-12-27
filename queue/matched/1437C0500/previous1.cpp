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
int sub_00000001437C0500(Object_1437C0500* pArg1, unsigned char nArg2, unsigned char* pArg3)
{
    int nLocal1 = 0;
    if (nArg2)
    {
        pArg3[nLocal1] = 45;
        ++nLocal1;
    }
    unsigned long long nLocal2 = pArg1->n00;
    unsigned int nLocal3 = sub_00000001437BFA90((void*)nLocal2);
    unsigned int nLocal4 = 0;
    if (nLocal2 >> 32)
    {
        unsigned long long nLocal5 = (unsigned long long)sub_00000001437BF7D0(nLocal2);
        unsigned int nLocal6 = (int)nLocal2 - (int)nLocal5 * 0x5F5E100;
        nLocal2 = nLocal5;
        unsigned int nLocal7 = nLocal6 % 0x2710;
        nLocal6 /= 0x2710;
        unsigned int nLocal8 = nLocal6 % 0x2710;
        unsigned int nLocal9 = nLocal7 % 100 << 1;
        unsigned int nLocal10 = nLocal7 / 100 << 1;
        unsigned int nLocal11 = nLocal8 % 100 << 1;
        unsigned int nLocal12 = nLocal8 / 100 << 1;
        memcpy((void*)((long long)pArg3 + (long long)nLocal1 + (unsigned long long)nLocal3 - (unsigned long long)nLocal4 - 1), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899" + (unsigned long long)nLocal9), 2);
        memcpy((void*)((long long)pArg3 + (long long)nLocal1 + (unsigned long long)nLocal3 - (unsigned long long)nLocal4 - 3), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899" + (unsigned long long)nLocal10), 2);
        memcpy((void*)((long long)pArg3 + (long long)nLocal1 + (unsigned long long)nLocal3 - (unsigned long long)nLocal4 - 5), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899" + (unsigned long long)nLocal11), 2);
        memcpy((void*)((long long)pArg3 + (long long)nLocal1 + (unsigned long long)nLocal3 - (unsigned long long)nLocal4 - 7), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899" + (unsigned long long)nLocal12), 2);
        nLocal4 += 8;
    }
    unsigned int nLocal13 = (unsigned int)nLocal2;
    while (nLocal13 >= 0x2710)
    {
        unsigned int nLocal14 = nLocal13 % 0x2710;
        nLocal13 /= 0x2710;
        unsigned int nLocal15 = nLocal14 % 100 << 1;
        unsigned int nLocal16 = nLocal14 / 100 << 1;
        memcpy((void*)((long long)pArg3 + (long long)nLocal1 + (unsigned long long)nLocal3 - (unsigned long long)nLocal4 - 1), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899" + (unsigned long long)nLocal15), 2);
        memcpy((void*)((long long)pArg3 + (long long)nLocal1 + (unsigned long long)nLocal3 - (unsigned long long)nLocal4 - 3), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899" + (unsigned long long)nLocal16), 2);
        nLocal4 += 4;
    }
    if (nLocal13 >= 100)
    {
        unsigned int nLocal17 = nLocal13 % 100 << 1;
        nLocal13 /= 100;
        memcpy((void*)((long long)pArg3 + (long long)nLocal1 + (unsigned long long)nLocal3 - (unsigned long long)nLocal4 - 1), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899" + (unsigned long long)nLocal17), 2);
        nLocal4 += 2;
    }
    if (nLocal13 >= 10)
    {
        unsigned int nLocal18 = nLocal13 << 1;
        pArg3[(unsigned long long)(nLocal1 + nLocal3 - nLocal4)] = g_0000000148270940[(unsigned long long)(nLocal18 + 1)];
        pArg3[nLocal1] = g_0000000148270940[(unsigned long long)nLocal18];
    }
    else
        pArg3[nLocal1] = (unsigned char)(nLocal13 + 48);
    if (nLocal3 > 1)
    {
        pArg3[nLocal1 + 1] = 46;
        nLocal1 = nLocal1 + nLocal3 + 1;
    }
    else
        ++nLocal1;
    pArg3[nLocal1] = 101;
    ++nLocal1;
    int nLocal19 = pArg1->n08 + nLocal3 - 1;
    if (nLocal19 < 0)
    {
        pArg3[nLocal1] = 45;
        ++nLocal1;
        nLocal19 = -nLocal19;
    }
    if (nLocal19 >= 100)
    {
        int nLocal20 = nLocal19 % 10;
        memcpy((void*)((long long)pArg3 + (long long)nLocal1), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899" + (long long)(nLocal19 / 10 << 1)), 2);
        pArg3[nLocal1 + 2] = (unsigned char)(nLocal20 + 48);
        nLocal1 += 3;
    }
    else if (nLocal19 >= 10)
    {
        memcpy((void*)((long long)pArg3 + (long long)nLocal1), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899" + (long long)(nLocal19 << 1)), 2);
        nLocal1 += 2;
    }
    else
    {
        pArg3[nLocal1] = (unsigned char)(nLocal19 + 48);
        ++nLocal1;
    }
    return nLocal1;
}
