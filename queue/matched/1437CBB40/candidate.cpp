// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_1437CBB40;
struct Object_1437CBB40_1;
struct Object_1437CBB40_2;
struct Object_1437CBB40_3;
struct Object_1437CBB40_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_1437CBB40_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1437CBB40_1
{
    char _unk0x00[0x80];
};
struct Object_1437CBB40
{
    char _unk0x00[0x80];
};

void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
void* sub_00000001437CBD70(void*, void*, void*);   // 0x00000001437CBD70
void* sub_0000000143A4514B(int, void*, void*, int);   // 0x0000000143A4514B

// 0x00000001437CBB40
void* sub_00000001437CBB40(void* pArg1, void* pArg2, Object_1437CBB40_3* pArg3)
{
    void* name = nullptr;
    Object_1437CBB40 tLocal1;
    Object_1437CBB40_1 tLocal2;
    Object_1437CBB40_2* pLocal3;
    void* pLocal4;
    switch (pArg3->n00)
    {
    case 2:
        name = sub_0000000143A4514B(2, &pArg3->n08, &tLocal2, 128);
        break;
    case 3:
        pLocal4 = (void*)128;
        pLocal3 = (Object_1437CBB40_2*)sub_00000001437CBD70(pArg3, &tLocal1, &pLocal4);
        name = sub_0000000143A4514B(23, &pLocal3->n08, &tLocal2, 128);
    }
#line 350 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
    D2_ASSERT(name);
    void* pLocal5 = (void*)strlen((const char*)name);
    sub_0000000143776A30(pArg1, pArg2, &tLocal2);
    return pLocal5;
}
