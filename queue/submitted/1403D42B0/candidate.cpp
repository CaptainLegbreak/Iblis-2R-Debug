// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1403D42B0;
struct Object_1403D42B0_1;
struct Object_1403D42B0_2;
struct Object_1403D42B0_2
{
    char _unk0x00[0x13];
    unsigned char an13[1];                  // 0x13
};
struct Object_1403D42B0_1
{
    char _unk0x00[0x13];
};
struct Object_1403D42B0
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xCF8];
    void* pD00;                             // 0xD00
};

void* sub_00000001403D9BA0(void*, void*, void*);   // 0x00000001403D9BA0

// 0x00000001403D42B0
void* sub_00000001403D42B0(Object_1403D42B0* pArg1, Object_1403D42B0_2* pArg2, Object_1403D42B0_1* length)
{
    pArg1->pD00 = (void*)1;
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\biginteger.h"
    D2_ASSERT(length > 0);
    pArg1->ap00[0] = nullptr;
    long long nLocal1 = 0;
    void* pLocal2 = (void*)19;
    while (length >= (Object_1403D42B0_1*)19)
    {
        sub_00000001403D9BA0(pArg1, (void*)((long long)pArg2 + nLocal1), &pArg2->an13[nLocal1]);
        --length;
        nLocal1 += 19;
    }
    if (length > nullptr)
        sub_00000001403D9BA0(pArg1, (void*)((long long)pArg2 + nLocal1), (void*)((long long)pArg2 + nLocal1 + (long long)length));
    return pArg1;
}
