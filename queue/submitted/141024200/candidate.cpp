// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    pmMaxRootSignatureSlots = 64,
};
struct Object_141024200;
struct Object_141024200_1;
struct Object_141024200_2;
struct Object_141024200_2
{
    char _unk0x00[0x18];
};
struct Object_141024200_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_141024200_2 t08;                 // 0x08
};
struct Object_141024200
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x34];
    Object_141024200_1 at38[1];             // 0x38
};

// 0x0000000141024200
void* sub_0000000141024200(Object_141024200* pArg1, unsigned int slot, Object_141024200_2* pArg3)
{
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\include\\prism\\builders.h"
    D2_ASSERT(slot < pmMaxRootSignatureSlots);
    if (pArg1->n00 < slot + 1)
        pArg1->n00 = slot + 1;
    Object_141024200_1* pLocal1 = &pArg1->at38[(unsigned long long)slot];
    pLocal1->n00 = 0;
    pLocal1->t08 = *pArg3;
    return pLocal1;
}
