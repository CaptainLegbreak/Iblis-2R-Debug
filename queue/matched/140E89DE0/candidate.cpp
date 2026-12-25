// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140E89DE0;
struct Object_140E89DE0_1;
struct Object_140E89DE0_2;
struct Object_140E89DE0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140E89DE0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140E89DE0
{
    unsigned char bCode;                    // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};

extern Object_140E89DE0_1 g_0000000145D71E60[];   // 0x0000000145D71E60
extern int sgnShrineChartSize;   // 0x00000001499E4624
void* sub_0000000140E88510(void*, void*, int, int, int, int, void*);   // 0x0000000140E88510
int sub_0000000140E8A3F0(unsigned char, void*, int, int, void*);   // 0x0000000140E8A3F0

// 0x0000000140E89DE0
void* sub_0000000140E89DE0(unsigned char nArg1, Object_140E89DE0_2* pArg2, Object_140E89DE0* ptShrineData)
{
#line 2365 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(ptShrineData->bCode < sgnShrineChartSize);
    Object_140E89DE0_1* pLocal1 = &g_0000000145D71E60[(unsigned long long)(unsigned int)ptShrineData->bCode];
    return sub_0000000140E88510(pArg2->p08, pArg2->p10, ptShrineData->n0C, pLocal1->n08 != -1 ? sub_0000000140E8A3F0(nArg1, ptShrineData, pLocal1->n08, ptShrineData->n04, pArg2->p10) : 0, pLocal1->n08, pLocal1->n0C, nullptr);
}
