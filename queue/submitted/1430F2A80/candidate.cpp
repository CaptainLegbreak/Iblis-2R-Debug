// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_142CC0070;
struct Object_1430F2A80;
struct Object_1430F2A80_1;
struct Object_1430F2A80_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1430F2A80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
};
struct Object_142CC0070
{
    void* _unk0x00[2];
};

void* sub_0000000142CC0070(Object_142CC0070*, void*, float, int);   // 0x0000000142CC0070
double sub_00000001430F2440(float, int);   // 0x00000001430F2440

// 0x00000001430F2A80
void* sub_00000001430F2A80(void* pArg1, Object_1430F2A80_1* pArg2, void* pArg3, float fArg4, int mipLevel)
{
#line 297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\bloom_pass.cpp"
    D2_ASSERT(mipLevel >= 0);
    Object_1430F2A80 tLocal1;
    Object_142CC0070 tLocal2;
    tLocal1 = *(Object_1430F2A80*)sub_0000000142CC0070(&tLocal2, pArg3, fArg4, 0);
    double dLocal3 = (double)tLocal1.n00;
    pArg2->n00 = (int)(dLocal3 * sub_00000001430F2440(0.5f, mipLevel + 1));
    double dLocal4 = (double)tLocal1.n04;
    pArg2->n04 = (int)(dLocal4 * sub_00000001430F2440(0.5f, mipLevel + 1));
    pArg2->n08 = 1;
    return pArg2;
}
