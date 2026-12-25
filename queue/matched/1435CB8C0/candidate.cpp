// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1435CB8C0;
struct Object_1435CB8C0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

bool sub_0000000140FB2D00(void*, void*, void*);   // 0x0000000140FB2D00
int sub_0000000143549000(void*);   // 0x0000000143549000

// 0x00000001435CB8C0
bool sub_00000001435CB8C0(Object_1435CB8C0* src, unsigned int nArg2, unsigned char* pArg3)
{
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\frame.cpp"
    D2_ASSERT(src);
    if (pArg3)
        *pArg3 = 0;
    if (nArg2 < 8)
    {
        if (pArg3)
            *pArg3 = 7;
        return false;
    }
    Object_1435CB8C0* pLocal1 = src;
    if (!sub_0000000140FB2D00(pLocal1, (void*)"BLTE", (void*)4))
        return false;
    return !sub_0000000143549000(&pLocal1->n04);
}
