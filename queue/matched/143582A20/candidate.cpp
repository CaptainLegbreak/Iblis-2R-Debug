// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

int sub_00000001404CC470(int);   // 0x00000001404CC470
bool sub_00000001435839D0(void*, void*, unsigned char, void*);   // 0x00000001435839D0
bool sub_0000000143583F00(void*, void*, void*, void*, void*);   // 0x0000000143583F00

// 0x0000000143582A20
unsigned char sub_0000000143582A20(long long eSpec, long long eSpecEnd, void* pArg3)
{
    if (eSpecEnd == 0)
        eSpecEnd = eSpec + strlen((const char*)eSpec);
    char cLocal1 = 0;
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = 0;
    if (!sub_0000000143583F00(&eSpec, (void*)eSpecEnd, &cLocal1, &nLocal2, &nLocal3))
        return 3;
    if (sub_00000001404CC470(cLocal1) != 122)
        return 3;
    if (!nLocal2)
    {
#line 485 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\e_spec.cpp"
        D2_ASSERT(eSpec == eSpecEnd);
        return 0;
    }
    return sub_00000001435839D0((void*)eSpec, (void*)eSpecEnd, nLocal3, pArg3);
}
