// 0x00000001419A56F0  Source/Fog/platform/PlatformServicesCom.cpp
#include "intrin.h"

bool sub_000000014294F900(void* pArg1, unsigned char nArg2);   // 0x000000014294F900
// iblis: differs its result is used here
struct Pair_1419A56F0
{
    int n00;
    int n04;
};

extern unsigned char g_0000000149A407B1;   // 0x0000000149A407B1
extern int g_0000000149A407B8;   // 0x0000000149A407B8
extern int g_0000000149A407BC;   // 0x0000000149A407BC

// 0x00000001419A56F0
void sub_00000001419A56F0(void* pArg1, void* pArg2, int nArg3)
{
    if (sub_000000014294F900(pArg2, g_0000000149A407B8 == nArg3))
    {
        int nLocal1;
        Pair_1419A56F0 tLocal;
        __stosb((unsigned char*)&tLocal.n04, 0, 4);
        nLocal1 = 0;
        tLocal.n00 = 3;
        __movsb((unsigned char*)&g_0000000149A407B8, (unsigned char*)&nLocal1, 12);
        g_0000000149A407BC = 3;
        g_0000000149A407B8 = nArg3;
        g_0000000149A407B1 = 1;
    }
}
