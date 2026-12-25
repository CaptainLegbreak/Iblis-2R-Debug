// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1413AD9E0;
struct Object_14305E770;
struct Object_14305E770_1;
struct Object_14305E770_1
{
    char _unk0x00[0x250];
    float f250;                             // 0x250
    float f254;                             // 0x254
    float f258;                             // 0x258
    float f25C;                             // 0x25C
    char _unk0x260[0x20];
    unsigned char n280;                     // 0x280
};
struct Object_14305E770
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    char _unk0x20[0x20];
};
struct Object_1413AD9E0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001413AD9E0(Object_1413AD9E0*);   // 0x00000001413AD9E0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x000000014305E770
void sub_000000014305E770(Object_14305E770* pArg1, void* pArg2)
{
    Object_14305E770 tLocal1;
    tLocal1 = *pArg1;
    Object_14305E770_1* pLocal2 = (Object_14305E770_1*)sub_00000001413AD9E0((Object_1413AD9E0*)sub_0000000142B78350());
    if (pLocal2->n280)
    {
        tLocal1.f10 = pLocal2->f250;
        tLocal1.f14 = pLocal2->f254;
        tLocal1.f18 = pLocal2->f258;
        tLocal1.f1C = pLocal2->f25C;
    }
    memcpy(pArg2, (const void*)(&tLocal1), 64);
}
