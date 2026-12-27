// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;

int sub_0000000140539C40();   // 0x0000000140539C40

// 0x00000001405382A0
float sub_00000001405382A0(void* pArg1)
{
    float fLocal1 = (float)SEED_RollRandomNumber((D2SeedStrc*)pArg1);
    return fLocal1 / (float)(unsigned int)sub_0000000140539C40();
}
