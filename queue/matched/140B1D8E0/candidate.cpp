// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListStrc;

void StatListAddStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140915220
// iblis: differs its verified types are not declared in this unit
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void* sItemModsGetStatList(void*, void*, int, int);   // 0x0000000140B1D160
// iblis: differs its verified types are not declared in this unit
void sub_0000000140B1D2F0(unsigned char, void*, int);   // 0x0000000140B1D2F0
void sub_0000000140B1D5A0(int, void*);   // 0x0000000140B1D5A0

// 0x0000000140B1D8E0
int sub_0000000140B1D8E0(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10)
{
    if (nArg8 != 0 || nArg2 == 1)
        sub_0000000140B1D2F0(nArg1, pArg4, nArg6);
    if (nArg5 == 0)
        return 0;
    sub_0000000140B1D5A0(nArg6, &nArg5);
    D2StatListStrc* hStatsList = (D2StatListStrc*)sItemModsGetStatList(pArg3, pArg4, nArg9, nArg10);
#line 691 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hStatsList);
    if (nArg7 != 0)
    {
        int nLocal1 = STATLIST_GetStatValue(nArg1, hStatsList, nArg6, 0);
        nArg5 = nLocal1 * -1;
    }
    StatListAddStat(nArg1, hStatsList, nArg6, nArg5, 0);
    return 1;
}
