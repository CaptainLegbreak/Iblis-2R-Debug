// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    pmMaxRootSignatureSlots = 64,
};
struct Object_141023FB0;
struct Object_141023FB0_1;
struct Object_141023FB0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
};
struct Object_141023FB0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x34];
    Object_141023FB0_1 at38[1];             // 0x38
};

// 0x0000000141023FB0
void* sub_0000000141023FB0(Object_141023FB0* pArg1, unsigned int slot, unsigned char nArg3, int nArg4, unsigned char nArg5, int nArg6)
{
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\include\\prism\\builders.h"
    D2_ASSERT(slot < pmMaxRootSignatureSlots);
    if (pArg1->n00 < slot + 1)
        pArg1->n00 = slot + 1;
    Object_141023FB0_1* pLocal1 = &pArg1->at38[(unsigned long long)slot];
    pLocal1->n00 = 1;
    pLocal1->n08 = nArg3;
    pLocal1->n0C = nArg4;
    pLocal1->n10 = nArg6;
    pLocal1->n14 = nArg5;
    return pLocal1;
}
