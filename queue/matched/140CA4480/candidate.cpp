// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140CA4480;
struct UNIT;
struct Object_140CA4480
{
    char _unk0x00[0xC];
};

extern Object_140CA4480 g_00000001499CF040[];   // 0x00000001499CF040
int sub_0000000140CA4CD0(void*, void*, int, int, void*, int, int, void*, unsigned short);   // 0x0000000140CA4CD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CA4480
int sub_0000000140CA4480(void* pArg1, void* pArg2, int nArg3, int nArg4, UNIT* pArg5, int nArg6, unsigned short nArg7)
{
    int nLocal1 = 0;
    if (nArg6 == 340)
    {
        if (!pArg5)
            return 0;
        nArg3 = UnitGetGameX(pArg5);
        nArg4 = UnitGetGameY(pArg5);
        nLocal1 = sub_0000000140CA4CD0(pArg1, pArg2, nArg3, nArg4, nullptr, nArg6, 8, &g_00000001499CF040[0], nArg7);
    }
    return nLocal1;
}
