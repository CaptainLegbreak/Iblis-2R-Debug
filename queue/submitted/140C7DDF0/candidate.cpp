// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140C7DBB0(void*, void*, int);   // 0x0000000140C7DBB0
int sub_0000000140C7DC40(void*, void*, int, int);   // 0x0000000140C7DC40

// 0x0000000140C7DDF0
int sub_0000000140C7DDF0(void* hPlayer, UNIT* hUnit, int nArg3, int nArg4)
{
#line 1927 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(hPlayer);
#line 1928 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(hUnit);
    switch (UnitGetType(hUnit))
    {
    case 1:
        return sub_0000000140C7DBB0(hPlayer, hUnit, nArg3);
    case 0:
        return sub_0000000140C7DC40(hPlayer, hUnit, nArg3, nArg4);
    }
    return 0;
}
