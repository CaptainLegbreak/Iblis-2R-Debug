// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListStrc;
struct Object_140915220;
struct Object_140B1FC40;
struct Object_140B1FC40
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void StatListAddStat(unsigned char, Object_140915220*, int, int, unsigned short);   // 0x0000000140915220
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void* sItemModsGetStatList(void*, void*, int, int);   // 0x0000000140B1D160
// iblis: differs its verified types are not declared in this unit
void sub_0000000140B1D5A0(int, void*);   // 0x0000000140B1D5A0

// 0x0000000140B1FC40
int sub_0000000140B1FC40(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1FC40* pArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    int nLocal1 = nArg6;
    int nLocal2 = nArg6 + 1;
    int nLocal3 = nArg6 + 2;
    int nLocal4 = pArg5->n08;
    int nLocal5 = pArg5->n0C;
    int nLocal6 = pArg5->n04;
    sub_0000000140B1D5A0(nLocal1, &nLocal4);
    sub_0000000140B1D5A0(nLocal2, &nLocal5);
    sub_0000000140B1D5A0(nLocal3, &nLocal6);
    D2StatListStrc* hStatsList = (D2StatListStrc*)sItemModsGetStatList(pArg3, pArg4, nArg8, nArg9);
#line 1157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hStatsList);
    if (nArg7 != 0)
    {
        nLocal4 = -STATLIST_GetStatValue(nArg1, hStatsList, nLocal1, 0);
        nLocal5 = -STATLIST_GetStatValue(nArg1, hStatsList, nLocal2, 0);
        nLocal6 = -STATLIST_GetStatValue(nArg1, hStatsList, nLocal3, 0);
    }
    StatListAddStat(nArg1, (Object_140915220*)hStatsList, nLocal1, nLocal4, 0);
    StatListAddStat(nArg1, (Object_140915220*)hStatsList, nLocal2, nLocal5, 0);
    StatListAddStat(nArg1, (Object_140915220*)hStatsList, nLocal3, nLocal6, 0);
    if (nArg6 == 57)
        StatListAddStat(nArg1, (Object_140915220*)hStatsList, 326, 1, 0);
    return 1;
}
