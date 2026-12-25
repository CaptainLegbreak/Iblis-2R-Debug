// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141830700;
struct Object_141830700_1;
struct Object_141830700_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x18];
};
struct Object_141830700
{
    Object_141830700_1* p00;                // 0x00
    int n08;                                // 0x08
};

// 0x0000000141830700
void* sub_0000000141830700(Object_141830700* pArg1, int nArg2)
{
    if (nArg2 < 0 || pArg1->n08 <= nArg2)
    {
#line 193 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\dynamic_tree.h"
        D2_ASSERT(false);
        return nullptr;
    }
    return pArg1->p00[nArg2].p20;
}
