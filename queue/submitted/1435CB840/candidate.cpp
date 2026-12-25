// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_1435CB840;
struct Object_1435CB840
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0

// 0x00000001435CB840
void* sub_00000001435CB840(Object_1435CB840* dst)
{
#line 13 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\codec\\frame.cpp"
    D2_ASSERT(dst);
    Object_1435CB840* pLocal1 = dst;
    memcpy(pLocal1, (const void*)"BLTE", 4);
    return sub_00000001403361E0(&pLocal1->n04, (void*)4);
}
