// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


extern char g_0000000149D0DA00[];   // 0x0000000149D0DA00
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001457F4940
void* sub_00000001457F4940(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char aLocal1[16];
    __stosb((unsigned char*)aLocal1, 0, 16);
    void* pLocal2 = pArg3 <= (void*)16 ? pArg3 : (void*)16;
    if (pArg2)
    {
        memcpy(&aLocal1[0], pArg2, (unsigned long long)pLocal2);
    }
    aLocal1[6] = (unsigned char)(aLocal1[6] & 15 | 64);
    aLocal1[8] = (unsigned char)(aLocal1[8] & 63 | 128);
    unsigned long long nLocal3 = 0;
    unsigned long long nLocal4 = 0;
    unsigned char aLocal5[37];
    for (; nLocal4 < 16; ++nLocal4)
    {
        aLocal5[nLocal3] = ((unsigned char*)g_0000000149D0DA00)[aLocal1[nLocal4] >> 4];
        ++nLocal3;
        aLocal5[nLocal3] = ((unsigned char*)g_0000000149D0DA00)[aLocal1[nLocal4] & 15];
        ++nLocal3;
        if (nLocal4 == 3 || nLocal4 == 5 || nLocal4 == 7 || nLocal4 == 9)
        {
            aLocal5[nLocal3] = 45;
            ++nLocal3;
        }
    }
    aLocal5[nLocal3] = 0;
    unsigned char nLocal6;
    String_143E5C680(pArg1, aLocal5, (unsigned long long)Allocator_143E5C680(&nLocal6));
    return pArg1;
}
