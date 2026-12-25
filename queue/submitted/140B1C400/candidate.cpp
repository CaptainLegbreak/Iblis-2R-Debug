// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0

// 0x0000000140B1C400
void sub_0000000140B1C400(UNIT* hItem)
{
#line 1786 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hItem);
    sub_0000000140A40250(hItem, 0x400000, 1);
    if (ITEMSIsA(hItem, 45))
    {
        STATLIST_SetUnitStat(hItem, 21, STATLIST_GetUnitBaseStat(hItem, 21, 0) * 3 / 2, 0);
        STATLIST_SetUnitStat(hItem, 22, STATLIST_GetUnitBaseStat(hItem, 22, 0) * 3 / 2, 0);
        STATLIST_SetUnitStat(hItem, 23, STATLIST_GetUnitBaseStat(hItem, 23, 0) * 3 / 2, 0);
        STATLIST_SetUnitStat(hItem, 24, STATLIST_GetUnitBaseStat(hItem, 24, 0) * 3 / 2, 0);
        STATLIST_SetUnitStat(hItem, 159, STATLIST_GetUnitBaseStat(hItem, 159, 0) * 3 / 2, 0);
        STATLIST_SetUnitStat(hItem, 160, STATLIST_GetUnitBaseStat(hItem, 160, 0) * 3 / 2, 0);
        return;
    }
    STATLIST_SetUnitStat(hItem, 31, STATLIST_GetUnitBaseStat(hItem, 31, 0) * 3 / 2, 0);
}
