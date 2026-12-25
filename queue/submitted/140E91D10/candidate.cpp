// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140E91D10;
struct Object_140E91D10_1;
struct Object_140E91D10_2;
struct UNIT;
struct Object_140E91D10_2
{
    void* _unk0x00[8];
};
struct Object_140E91D10_1
{
    void* _unk0x00[5];
};
struct Object_140E91D10
{
    void* _unk0x00[7];
};

extern char g_0000000145D73529[];   // 0x0000000145D73529
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0
void sub_0000000140CC47F0(void*, void*);   // 0x0000000140CC47F0
void sub_0000000140E91CA0(void*, void*, void*, void*, void*, void*);   // 0x0000000140E91CA0
void* sub_0000000140E93060(void*, void*);   // 0x0000000140E93060
void* sub_0000000140E93710(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140E93710
void* sub_0000000140E93C60(void*, void*);   // 0x0000000140E93C60

// 0x0000000140E91D10
void* sub_0000000140E91D10(void* pArg1, void* pArg2, void* pArg3, void* pfnFind)
{
#line 1178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(pfnFind);
    UNIT* pLocal1 = (UNIT*)sub_0000000140CC44A0(pArg2);
    if (!pLocal1)
        return nullptr;
    if (UnitGetType(pLocal1) != 1)
        return nullptr;
    void* pLocal2 = nullptr;
    void* pLocal3 = &pLocal2;
    Object_140E91D10 tLocal4;
    sub_0000000140E93710(&tLocal4, (void*)sub_0000000140E91CA0, g_0000000145D73529, &pfnFind, &pArg1, &pArg2, &pArg3, &pLocal3);
    Object_140E91D10_1 tLocal5;
    Object_140E91D10_1* pLocal6 = &tLocal5;
    Object_140E91D10_2 tLocal7;
    Object_140E91D10_2* pLocal8 = &tLocal7;
    sub_0000000140CC47F0(pLocal1, sub_0000000140E93060(pLocal6, sub_0000000140E93C60(pLocal8, &tLocal4)));
    return pLocal2;
}
