// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

enum
{
    NUM_LEVEL_TYPES = 36,
};
struct Object_1409B6540;
struct Object_1409B6540
{
    char _unk0x00[0x10];
};

extern Object_1409B6540 g_0000000145CCC220[];   // 0x0000000145CCC220

// 0x00000001409B6540
int sub_00000001409B6540(char* pArg1)
{
    if (*pArg1 == 48)
        return 0;
    int ii = 0;
    for (; ii < 36; ++ii)
    {
        if (!strcmp(pArg1, (const char*)(&g_0000000145CCC220[ii])))
            return ii;
    }
#line 1161 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT(ii < NUM_LEVEL_TYPES);
    return 0;
}
