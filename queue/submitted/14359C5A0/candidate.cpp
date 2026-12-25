// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void* sub_000000014359C840(void*);   // 0x000000014359C840
void* sub_000000014359C8E0(void*, void*);   // 0x000000014359C8E0
void sub_00000001435E87F0(void*, void*, void*, void*, int);   // 0x00000001435E87F0

// 0x000000014359C5A0
int sub_000000014359C5A0(void* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = pArg4;
    void* info = pArg5 ? pArg5 : nullptr;
    if (nArg3 == 4 && info)
    {
        sub_000000014359C8E0(pLocal1, info);
        return 0;
    }
    if (!info)
        info = sub_000000014359C840(pLocal1);
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp"
    D2_ASSERT(info != nullptr);
    sub_00000001435E87F0(pLocal1, info, pArg1, pArg2, nArg3);
    return 0;
}
