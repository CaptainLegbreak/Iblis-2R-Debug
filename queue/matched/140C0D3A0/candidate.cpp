// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C0D3A0;
struct Object_140C0D3A0
{
    char _unk0x00[0x3640];
    int an3640[1];                          // 0x3640
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_0000000149E9FCDC;   // 0x0000000149E9FCDC

// 0x0000000140C0D3A0
int sub_0000000140C0D3A0(Object_140C0D3A0* ptGame, int nArg2)
{
#line 505 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return 0;
    if (g_0000000149E9FCDC != 0)
        return 0;
    if (nArg2 < 0 || nArg2 > 0x1000)
        return 1;
    return ptGame->an3640[nArg2 >> 5] & gdwBitMasks[nArg2 & 0x1F];
}
