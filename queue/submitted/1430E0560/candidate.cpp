// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1430E0560;
struct Object_1430E0560_1;
struct Object_1430E0560_2;
struct Object_1430E0560_2
{
    char _unk0x00[0x64];
    unsigned char n64;                      // 0x64
    char _unk0x65[0x17];
    unsigned char n7C;                      // 0x7C
};
struct Object_1430E0560_1
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0xB];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_1430E0560
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                     // 0x1D8
};

void sub_0000000142E77330(void*);   // 0x0000000142E77330
bool sub_00000001430E30D0(void*, void*);   // 0x00000001430E30D0

// 0x00000001430E0560
void sub_00000001430E0560(Object_1430E0560_2* pArg1, Object_1430E0560* targetSurface, Object_1430E0560_1* depthStencilSurface)
{
#line 195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\fullscreen_pass_helper.cpp"
    D2_ASSERT(targetSurface);
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\fullscreen_pass_helper.cpp"
    D2_ASSERT(depthStencilSurface);
    if (sub_00000001430E30D0(&targetSurface->n1D8, &depthStencilSurface->n1D8))
    {
        pArg1->n7C = depthStencilSurface->n1E4;
        sub_0000000142E77330(&pArg1->n64);
    }
}
