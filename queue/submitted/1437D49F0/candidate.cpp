// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern unsigned char g_00000001482758E0[];   // 0x00000001482758E0
int sub_00000001437D5130(unsigned int);   // 0x00000001437D5130

// 0x00000001437D49F0
int sub_00000001437D49F0(void* pArg1, unsigned char nArg2, unsigned char* pArg3)
{
    int nLocal1 = 0;
    if (nArg2)
    {
        pArg3[nLocal1] = 45;
        ++nLocal1;
    }
    unsigned int nLocal2 = (int)pArg1;
    unsigned int nLocal3 = sub_00000001437D5130(nLocal2);
    unsigned int nLocal4 = 0;
    while (nLocal2 >= 0x2710)
    {
        unsigned int nLocal5 = nLocal2 % 0x2710;
        nLocal2 /= 0x2710;
        unsigned int nLocal6 = nLocal5 % 100 << 1;
        unsigned int nLocal7 = nLocal5 / 100 << 1;
        memcpy((void*)((long long)pArg3 + (long long)nLocal1 + (unsigned long long)nLocal3 - (unsigned long long)nLocal4 - 1), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899s" + (unsigned long long)nLocal6), 2);
        memcpy((void*)((long long)pArg3 + (long long)nLocal1 + (unsigned long long)nLocal3 - (unsigned long long)nLocal4 - 3), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899s" + (unsigned long long)nLocal7), 2);
        nLocal4 += 4;
    }
    if (nLocal2 >= 100)
    {
        unsigned int nLocal8 = nLocal2 % 100 << 1;
        nLocal2 /= 100;
        memcpy((void*)((long long)pArg3 + (long long)nLocal1 + (unsigned long long)nLocal3 - (unsigned long long)nLocal4 - 1), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899s" + (unsigned long long)nLocal8), 2);
        nLocal4 += 2;
    }
    if (nLocal2 >= 10)
    {
        unsigned int nLocal9 = nLocal2 << 1;
        pArg3[(unsigned long long)(nLocal1 + nLocal3 - nLocal4)] = g_00000001482758E0[(unsigned long long)(nLocal9 + 1)];
        pArg3[nLocal1] = g_00000001482758E0[(unsigned long long)nLocal9];
    }
    else
        pArg3[nLocal1] = (unsigned char)(nLocal2 + 48);
    if (nLocal3 > 1)
    {
        pArg3[nLocal1 + 1] = 46;
        nLocal1 = nLocal1 + nLocal3 + 1;
    }
    else
        ++nLocal1;
    pArg3[nLocal1] = 101;
    ++nLocal1;
    int nLocal10 = *(int*)((char*)&pArg1 + 4) + nLocal3 - 1;
    if (nLocal10 < 0)
    {
        pArg3[nLocal1] = 45;
        ++nLocal1;
        nLocal10 = -nLocal10;
    }
    if (nLocal10 >= 10)
    {
        memcpy((void*)((long long)pArg3 + (long long)nLocal1), (const void*)((long long)"00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899s" + (long long)(nLocal10 << 1)), 2);
        nLocal1 += 2;
    }
    else
    {
        pArg3[nLocal1] = (unsigned char)(nLocal10 + 48);
        ++nLocal1;
    }
    return nLocal1;
}
