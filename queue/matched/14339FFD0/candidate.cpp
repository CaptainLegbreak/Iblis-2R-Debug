// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14339FFD0;
struct Object_14339FFD0
{
    bool sub_000000014339FFD0(void* pArg2, int nArg3);
    char _unk0x00[0x8];
    void* ppSet;                            // 0x08
    int n10;                                // 0x10
    char _unk0x14[0xC];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

void* sub_000000014336EC90(void*, void*);   // 0x000000014336EC90

// 0x000000014339FFD0
bool Object_14339FFD0::sub_000000014339FFD0(void* pArg2, int nArg3)
{
    this->p20 = pArg2;
    this->n10 = nArg3 != 0 ? nArg3 : 1;
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\d3dx12Residency.h"
    D2_ASSERT(ppSet == nullptr);
    this->ppSet = sub_000000014336EC90(this->p28, (void*)(long long)this->n10);
    return this->ppSet != nullptr;
}
