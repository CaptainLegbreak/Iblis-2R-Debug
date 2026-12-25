// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct Object_140B22470;
struct UNIT;
struct Object_140B22470
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the function keeps 4 parameters
unsigned char sub_0000000140A476E0(UNIT*);   // 0x0000000140A476E0
int sub_0000000140B206D0(void*, int, int);   // 0x0000000140B206D0

// 0x0000000140B22470
int sub_0000000140B22470(unsigned char nArg1, int nArg2, void* pArg3, UNIT* hItem, Object_140B22470* ptProperty, void* pArg6, void* pArg7, void* pArg8, int nArg9)
{
#line 2952 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty);
    if (!ptProperty)
        return 0;
#line 2958 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = 1;
    int nLocal2 = 6;
    unsigned char nLocal3 = 0;
    unsigned char nLocal4 = 0;
    sub_0000000140A42040(hItem, &nLocal3, &nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
    int nLocal5 = nLocal3 * nLocal4;
    nLocal2 = nLocal2 < nLocal5 ? nLocal2 : nLocal5;
    if (nLocal2 <= 0)
        return 0;
    nLocal2 = nLocal2 < sub_0000000140A476E0(hItem) ? nLocal2 : sub_0000000140A476E0(hItem);
    if (nArg9 <= 0)
        nArg9 = sub_0000000140B206D0(hItem, ptProperty->n08, ptProperty->n0C);
    if (nArg9 <= 0)
        nArg9 = ptProperty->n04;
    nArg9 = (nArg9 > nLocal1 ? nArg9 : nLocal1) < nLocal2 ? nArg9 > nLocal1 ? nArg9 : nLocal1 : nLocal2;
    if (nArg9 <= 0)
        return 0;
    sub_0000000140A40250(hItem, 0x800, 1);
    STATLIST_SetUnitStat(hItem, 194, nArg9, 0);
    return nArg9;
}
