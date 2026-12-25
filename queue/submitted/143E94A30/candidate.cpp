// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143E94A30;
struct Object_143E94A30_1;
struct Object_143E94CC0;
struct Object_143E94A30_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143E94A30
{
    void* _unk0x00[3];
};
struct Object_143E94CC0
{
    unsigned int dwMaxAllocated;            // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x50040];
    unsigned char n50048;                   // 0x50048
};

extern char g_00000001489A9468[];   // 0x00000001489A9468
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
bool sub_0000000143E94CC0(Object_143E94CC0*);   // 0x0000000143E94CC0

// 0x0000000143E94A30
void SpriteCacheBlockResize(Object_143E94CC0* ptCache, Object_143E94A30_1* pArg2, int nArg3, int nArg4)
{
    Object_143E94A30 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001489A9468, 1);
    unsigned int dwCacheCurrentAllocated;
    if (sub_0000000143E94CC0(ptCache))
    {
        void* pLocal2;
        sub_0000000140A26B90(&pLocal2, &ptCache->n50048);
        int nLocal3 = pArg2->n10 + nArg3;
        ptCache->n04 -= pArg2->n10;
        pArg2->n10 = nLocal3;
        ptCache->n04 += nLocal3;
        dwCacheCurrentAllocated = ptCache->n04;
        sub_0000000140A26BD0(&pLocal2);
    }
#line 2137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
    D2_ASSERT(dwCacheCurrentAllocated < ptCache->dwMaxAllocated);
    sub_000000014033AAB0(&tLocal1);
}
