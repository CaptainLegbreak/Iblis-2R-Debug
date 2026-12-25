// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1434933B0)(void*, void*, int, void*, void*);
struct Object_1434933B0;
struct Object_1434933B0_1;
struct Object_1434933B0_1
{
    char ac00[1];                           // 0x00
    char _unk0x01[0xFF];
};
struct Object_1434933B0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x1];
    unsigned char n03;                      // 0x03
    char _unk0x04[0x44];
    Fn_1434933B0 p48;                       // 0x48
};

char sub_000000014348E250(int);   // 0x000000014348E250
void sub_000000014534A220(void*, void*, ...);   // 0x000000014534A220

// 0x00000001434933B0
void sub_00000001434933B0(Object_1434933B0* pArg1, short* pArg2, unsigned short nArg3, unsigned char* pArg4, int* pArg5)
{
    if (sub_000000014348E250(*pArg5))
        return;
    unsigned short nLocal1;
    if (pArg1->n01 == pArg1->n03)
    {
        nLocal1 = 0;
        for (; nLocal1 < 256; ++nLocal1)
        {
            pArg4[(unsigned long long)(unsigned int)nLocal1] = (unsigned char)nLocal1;
        }
        return;
    }
    memset(pArg4, 0, 256);
    Object_1434933B0_1 tLocal2;
    memset(&tLocal2, 0, 256);
    if (nArg3 > 256)
        nArg3 = 256;
    nLocal1 = 1;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        if (pArg2[(unsigned long long)(unsigned int)nLocal1] == -1)
        {
            unsigned char nLocal3 = (unsigned char)nLocal1;
            unsigned char nLocal4;
            pArg1->p48(pArg1, &nLocal3, 1, &nLocal4, pArg5);
            if (sub_000000014348E250(*pArg5))
            {
                sub_000000014534A220(pArg1, (void*)"unames/makeTokenMap() finds variant character 0x%02x used (input charset family %d)\n", nLocal1, pArg1->n01);
                return;
            }
            pArg4[(unsigned long long)(unsigned int)nLocal3] = nLocal4;
            tLocal2.ac00[(unsigned long long)(unsigned int)nLocal4] = 1;
        }
    }
    unsigned short nLocal5 = 1;
    nLocal1 = nLocal5;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        if (!pArg4[(unsigned long long)(unsigned int)nLocal1])
        {
            while (tLocal2.ac00[(unsigned long long)(unsigned int)nLocal5])
            {
                ++nLocal5;
            }
            unsigned char nLocal6 = (unsigned char)nLocal5;
            ++nLocal5;
            pArg4[(unsigned long long)(unsigned int)nLocal1] = nLocal6;
        }
    }
}
