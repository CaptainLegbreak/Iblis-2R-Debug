// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

#include "D2Common/CmnAccess.h"

struct UNIT;

void sub_0000000140CCC1A0(void*, unsigned short, unsigned short);   // 0x0000000140CCC1A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CCC230
void sub_0000000140CCC230(void* pArg1)
{
    sub_0000000140CCC1A0(pArg1, (unsigned short)UnitGetGameX((UNIT*)pArg1), (unsigned short)UnitGetGameY((UNIT*)pArg1));
}
