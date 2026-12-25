// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1403D3060;
struct Object_1403D3060
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

extern char g_0000000145BDAF3B[];   // 0x0000000145BDAF3B

// 0x00000001403D3060
void* sub_00000001403D3060(Object_1403D3060* pArg1, void* str, int len)
{
    pArg1->p00 = str ? str : g_0000000145BDAF3B;
    pArg1->n08 = len;
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT(str != 0 || len == 0u);
    return pArg1;
}
