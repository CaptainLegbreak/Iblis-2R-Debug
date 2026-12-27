// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.


#include "D2Common/CmnAccess.h"

// 0x0000000140E03AD0
int sub_0000000140E03AD0(void* pArg1)
{
    unsigned char* pLocal1 = (unsigned char*)((void*)sub_00000001403A8F70((UNIT*)pArg1));
    for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
    {
        if (*pLocal1)
            return 1;
        ++pLocal1;
    }
    return 0;
}
