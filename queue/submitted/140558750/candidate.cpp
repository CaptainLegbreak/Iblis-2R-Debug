// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;


// 0x0000000140558750
unsigned char sub_0000000140558750(void* pArg1, UNIT** pArg2, UNIT** pArg3)
{
    return (unsigned char)(UnitGetGameY(*pArg2) != UnitGetGameY(*pArg3) ? (unsigned int)UnitGetGameY(*pArg2) < UnitGetGameY(*pArg3) ? 1 : 0 : (unsigned int)UnitGetGameX(*pArg2) < UnitGetGameX(*pArg3) ? 1 : 0);
}
