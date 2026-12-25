// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

void sub_00000001439C4B70(float, float, float, float, float, float, void*);   // 0x00000001439C4B70

// 0x00000001439C4DA0
void sub_00000001439C4DA0(float fArg1, float fArg2, float fArg3, float fArg4, void* pArg5)
{
    float fLocal1 = fArg3 * tanf(fArg1 * 0.017453292f);
    float fLocal2 = fLocal1 * fArg2;
    sub_00000001439C4B70(-fLocal2, fLocal2, -fLocal1, fLocal1, fArg3, fArg4, pArg5);
}
