// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

extern unsigned char g_0000000149D2C1B8[];   // 0x0000000149D2C1B8
int sub_0000000140372E90(int);   // 0x0000000140372E90

// 0x00000001403699F0
void sub_00000001403699F0(int nArg1, unsigned char nArg2)
{
    int index = sub_0000000140372E90(nArg1);
#line 4660 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT(index >= 0 && index < 4);
    g_0000000149D2C1B8[index] = nArg2;
}
