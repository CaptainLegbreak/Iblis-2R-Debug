// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_1414476F0;
struct Object_1414476F0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

// 0x00000001414476F0
float sub_00000001414476F0(Object_1414476F0* pArg1)
{
    float fLocal1 = -2.0f * (pArg1->f0C * pArg1->f04 + pArg1->f00 * pArg1->f08);
    float fLocal2 = 1.0f - 2.0f * (pArg1->f08 * pArg1->f08 + pArg1->f04 * pArg1->f04);
    return atan2f(fLocal1, fLocal2);
}
