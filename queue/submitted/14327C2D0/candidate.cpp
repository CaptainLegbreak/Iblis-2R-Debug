// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14327C2D0;
struct Object_14327C2D0_1;
struct Object_14327C2D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
};
struct Object_14327C2D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned int n20;                       // 0x20
    char _unk0x24[0x4];
    Object_14327C2D0_1 at28[1];             // 0x28
    char _unk0x38[0x20];
    unsigned int n58;                       // 0x58
    int n5C;                                // 0x5C
};

void* sub_0000000142F01F00(void*);   // 0x0000000142F01F00
void sub_0000000142F01F60(void*, void*);   // 0x0000000142F01F60
void sub_000000014327C680(void*, void*);   // 0x000000014327C680

// 0x000000014327C2D0
void sub_000000014327C2D0(Object_14327C2D0* pArg1)
{
    pArg1->n58 = (pArg1->n58 + 1) % pArg1->n5C;
    Object_14327C2D0_1* pLocal1 = &pArg1->at28[(unsigned long long)pArg1->n58];
    void* page;
    while (page = sub_0000000142F01F00(&pLocal1->n00))
    {
#line 66 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\streaming_engine.cpp"
        D2_ASSERT(page);
        sub_0000000142F01F60(&pArg1->n10, page);
        ++pArg1->n20;
    }
    while (pArg1->n20 > 8)
    {
        void* pLocal2 = sub_0000000142F01F00(&pArg1->n10);
        sub_000000014327C680(pArg1, pLocal2);
        --pArg1->n20;
    }
}
