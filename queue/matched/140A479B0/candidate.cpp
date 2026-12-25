// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the function keeps 4 parameters
unsigned char sub_0000000140A476E0(UNIT*);   // 0x0000000140A476E0

// 0x0000000140A479B0
void sub_0000000140A479B0(UNIT* hItem, int nArg2)
{
#line 4143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    int nLocal1 = 1;
    int nLocal2 = 6;
    unsigned char nLocal3 = 0;
    unsigned char nLocal4 = 0;
    sub_0000000140A42040(hItem, &nLocal3, &nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
    int nLocal5 = nLocal3 * nLocal4;
    nLocal2 = nLocal2 < nLocal5 ? nLocal2 : nLocal5;
    if (nLocal5 == 0)
        return;
    int nLocal6 = sub_0000000140A3F7E0(hItem);
    int nLocal7;
    switch (nLocal6)
    {
    case 5:
    case 7:
        nLocal7 = StatsGetCurrentStat(hItem, 194, 0);
        if (nLocal7 > 0)
            nArg2 = nLocal7;
        else
            nLocal2 = nLocal2 < 1 ? nLocal2 : 1;
        break;
    case 6:
        nLocal2 = nLocal2 < 2 ? nLocal2 : 2;
        break;
    case 4:
        nLocal2 = nLocal2 < 4 ? nLocal2 : 4;
        break;
    case 8:
    case 9:
        nLocal2 = nLocal2 < 3 ? nLocal2 : 3;
    }
    nLocal2 = nLocal2 < sub_0000000140A476E0(hItem) ? nLocal2 : sub_0000000140A476E0(hItem);
    nArg2 = (nArg2 > nLocal1 ? nArg2 : nLocal1) < nLocal2 ? nArg2 > nLocal1 ? nArg2 : nLocal1 : nLocal2;
    if (nArg2 <= 0)
        return;
    sub_0000000140A40250(hItem, 0x800, 1);
    STATLIST_SetUnitStat(hItem, 194, nArg2, 0);
}
