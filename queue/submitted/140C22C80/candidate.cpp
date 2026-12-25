// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C22C80;
struct Object_140C22C80_1;
struct Object_140C22C80_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x188];
    Object_140C22C80_1* p198;               // 0x198
};
struct Object_140C22C80
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0xFC];
    Object_140C22C80_1* p108;               // 0x108
};

void sub_0000000140C2D040(void*, void*);   // 0x0000000140C2D040
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140C22C80
void sub_0000000140C22C80(void* pArg1, Object_140C22C80* pArg2)
{
    Object_140C22C80* ptSrcUnit = pArg2;
#line 2195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(ptSrcUnit);
    Object_140C22C80_1* pLocal1 = ptSrcUnit->p108;
    if (!pLocal1)
        return;
    Object_140C22C80_1* pLocal2 = nullptr;
    while (pLocal1)
    {
        Object_140C22C80_1* pLocal3 = pLocal1->p198;
        if (pLocal1->n08 == ptSrcUnit->n00 && pLocal1->n0C == ptSrcUnit->n08)
        {
            if (!pLocal2)
                ptSrcUnit->p108 = pLocal1->p198;
            else
                pLocal2->p198 = pLocal1->p198;
            void* pLocal4 = sub_0000000141A00380();
            sub_0000000140C2D040(pLocal4, pLocal1);
        }
        else
            pLocal2 = pLocal1;
        pLocal1 = pLocal3;
    }
}
