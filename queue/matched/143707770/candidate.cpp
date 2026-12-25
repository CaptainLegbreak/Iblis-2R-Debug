// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    OsType_Unknown = 0,
};

bool sub_0000000143708A80();   // 0x0000000143708A80
// iblis: differs the result is used here
bool sub_0000000143708AA0();   // 0x0000000143708AA0
// iblis: differs the result is used here
bool sub_0000000143708AC0();   // 0x0000000143708AC0
// iblis: differs the result is used here
bool sub_0000000143708AE0();   // 0x0000000143708AE0
// iblis: differs the result is used here

// 0x0000000143707770
int sub_0000000143707770()
{
    int retVal = 0;
    if (sub_0000000143708A80())
        retVal = 4;
    else if (sub_0000000143708AE0())
        retVal = 3;
    else if (sub_0000000143708AC0())
        retVal = 2;
    else if (sub_0000000143708AA0())
        retVal = 1;
#line 615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsSystem.cpp"
    D2_ASSERT(retVal != OsType_Unknown);
    return retVal;
}
