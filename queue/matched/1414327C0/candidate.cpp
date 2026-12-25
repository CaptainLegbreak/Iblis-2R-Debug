// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1414327C0;
struct Object_1414327C0_1;
struct Object_1414327C0_2;
struct Object_1414327C0_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_1414327C0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    unsigned int n20;                       // 0x20
    unsigned int n24;                       // 0x24
    char _unk0x28[0x8];
    void* p30;                              // 0x30
};
struct Object_1414327C0
{
    char _unk0x00[0x58];
    unsigned int grid_width;                // 0x58
    unsigned int grid_height;               // 0x5C
};

void UploadSprite(void*, void*, void*, void*, void*, int, int, int, int);   // 0x0000000141431840
void* sub_0000000141432420(void*);   // 0x0000000141432420
void* sub_0000000141432550(void*, void*, void*, int);   // 0x0000000141432550

// 0x00000001414327C0
void* sub_00000001414327C0(Object_1414327C0* cache, void* pArg2, void* pArg3, void* pArg4, void* pArg5, unsigned int width, unsigned int height)
{
#line 576 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismSpriteCache.cpp"
    D2_ASSERT(width <= cache->grid_width && height <= cache->grid_height);
    Object_1414327C0_1* pLocal1 = (Object_1414327C0_1*)sub_0000000141432420(cache);
    if (pLocal1)
    {
        Object_1414327C0_2** pLocal2 = (Object_1414327C0_2**)sub_0000000141432550(pArg2, pArg3, cache, pLocal1->n10);
        int nLocal3 = pLocal1->n14;
        int nLocal4 = pLocal1->n18;
        UploadSprite(pLocal2, pArg2, pArg3, pArg4, pArg5, nLocal3, nLocal4, width, height);
        pLocal1->n20 = width;
        pLocal1->n24 = height;
        pLocal1->p30 = (*pLocal2)->p18;
        pLocal1->n1C = 1;
    }
    return pLocal1;
}
