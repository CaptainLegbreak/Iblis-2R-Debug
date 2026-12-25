// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListStrc;
struct Object_140B1D9F0;
struct Object_140B1D9F0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void StatListAddStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140915220
// iblis: differs its verified types are not declared in this unit
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void* sItemModsGetStatList(void*, void*, int, int);   // 0x0000000140B1D160
// iblis: differs its verified types are not declared in this unit
int sub_0000000140B1D2B0(int);   // 0x0000000140B1D2B0
void sub_0000000140B1D2F0(unsigned char, void*, int);   // 0x0000000140B1D2F0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B1D5A0(int, void*);   // 0x0000000140B1D5A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B1D9F0
int sub_0000000140B1D9F0(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1D9F0* ptProperty, int nArg6, int nArg7, int nArg8, int nArg9)
{
#line 720 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty);
    int nLocal1 = ptProperty->n04;
    if (nLocal1 == 0)
        return 0;
    if (sub_0000000140B1D2B0(nArg6) || nArg2 == 1)
        sub_0000000140B1D2F0(nArg1, pArg4, nArg6);
    sub_0000000140B1D5A0(nArg6, &nLocal1);
    D2StatListStrc* hStatsList = (D2StatListStrc*)sItemModsGetStatList(pArg3, pArg4, nArg8, nArg9);
#line 734 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hStatsList);
    if (nArg7 != 0)
        nLocal1 = -STATLIST_GetStatValue(nArg1, hStatsList, nArg6, 0);
    StatListAddStat(nArg1, hStatsList, nArg6, nLocal1, 0);
    return 1;
}
