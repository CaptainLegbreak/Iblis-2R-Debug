// Source/D2Game/Unit/Friendly.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "bc/assert.h"
#include "D2Game/UnitPrivate.h"










// 0x0000000140F2FBF0
int sub_0000000140F2FBF0(void* pArg1, UNIT* hPlayer, void* pArg3)
{
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Friendly.cpp"
    BC_ASSERT(UnitGetType(hPlayer) == UNIT_PLAYER);
    PLAYERLIST_AllocPlayerList(pArg1, hPlayer, pArg3);
    PLAYERLIST_ToggleFlag(pArg1, hPlayer, (UNIT*)pArg3, 8, 0);
    return 1;
}

// 0x0000000140F2FC80
void sub_0000000140F2FC80(void* pArg1, UNIT* hPlayer, void* pArg3)
{
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Friendly.cpp"
    BC_ASSERT(UnitGetType(hPlayer) == UNIT_PLAYER);
    PLAYERLIST_AllocPlayerList(pArg1, hPlayer, pArg3);
    PLAYERLIST_ToggleFlag(pArg1, hPlayer, (UNIT*)pArg3, 8, 1);
}

// 0x0000000140F2FD10
int sub_0000000140F2FD10(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    switch (UnitGetType(pArg2))
    {
    case 0:
        return !PLAYERLIST_CheckFlag(pArg2, pArg3, 8) ? 1 : 0;
    case 1:
        switch (UnitGetType(pArg3))
        {
        case 0:
            return !PLAYERLIST_CheckFlag(pArg3, pArg2, 8) ? 1 : 0;
        case 1:
            return sub_0000000140910CB0(pArg2, pArg3);
        }
    }
    return 0;
}

