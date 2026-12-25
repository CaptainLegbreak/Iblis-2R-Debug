// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct UNIT;

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the function keeps 4 parameters
bool sub_0000000140A476E0(void*);   // 0x0000000140A476E0

// 0x0000000140A47CB0
void sub_0000000140A47CB0(UNIT* hItem, int nArg2)
{
#line 4208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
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
    if (nLocal2 <= 0)
        return;
    nLocal2 = nLocal2 < sub_0000000140A476E0(hItem) ? nLocal2 : sub_0000000140A476E0(hItem);
    nArg2 = nArg2 > nLocal1 ? nArg2 : nLocal1;
    nArg2 = nArg2 < nLocal2 ? nArg2 : nLocal2;
    sub_0000000140A40250(hItem, 0x800, 1);
    STATLIST_SetUnitStat(hItem, 194, nArg2, 0);
}
