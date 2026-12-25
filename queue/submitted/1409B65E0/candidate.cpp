// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

enum
{
    NUM_BASE_TILES = 20,
};

extern void* g_0000000145CCC460[];   // 0x0000000145CCC460

// 0x00000001409B65E0
int sub_00000001409B65E0(char* pArg1)
{
    if (*pArg1 == 48)
        return 0;
    int ii = 0;
    for (; ii < 20; ++ii)
    {
        if (!strcmp(pArg1, (const char*)(&g_0000000145CCC460[ii])))
            return ii;
    }
#line 1208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT(ii < NUM_BASE_TILES);
    return 0;
}
