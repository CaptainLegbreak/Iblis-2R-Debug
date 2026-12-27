// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140756560;
struct UNIT;
struct Object_140756560
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_0000000140756490(int, int, int);   // 0x0000000140756490
// iblis: differs its result is used here

// 0x0000000140756560
bool sub_0000000140756560(int nArg1)
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    Object_140756560 tLocal2;
    sub_0000000140391BE0((UNIT*)pLocal1, (D2ScreenPosStrc*)(&tLocal2));
    return sub_0000000140756490(nArg1, (int)tLocal2.f00 + 1, (int)tLocal2.f04);
}
