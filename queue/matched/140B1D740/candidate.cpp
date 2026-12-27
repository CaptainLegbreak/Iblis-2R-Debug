// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListStrc;
struct Object_140915220;
struct D2PropertyStrc;
struct UNIT;
struct D2PropertyStrc
{
    char _unk0x00[0x8];
    int nMin;                           // 0x08
    int nMax;                           // 0x0C
};

void StatListAddStat(unsigned char, Object_140915220*, int, int, unsigned short);   // 0x0000000140915220
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int sub_0000000140B1CBF0(UNIT*, int, int);   // 0x0000000140B1CBF0
int sub_0000000140B1CD10(void*, int, int);   // 0x0000000140B1CD10
void* sItemModsGetStatList(void*, void*, int, int);   // 0x0000000140B1D160
// iblis: differs its verified types are not declared in this unit
void sub_0000000140B1D2F0(unsigned char, void*, int);   // 0x0000000140B1D2F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B1D5A0(int, void*);   // 0x0000000140B1D5A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B1D740
int sub_0000000140B1D740(unsigned char nArg1, int nArg2, void* pArg3, UNIT* pArg4, D2PropertyStrc* pArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10)
{
    int nLocal1;
    if (nArg8 != 0)
        nLocal1 = sub_0000000140B1CD10(pArg4, pArg5->nMin, pArg5->nMax);
    else
        nLocal1 = sub_0000000140B1CBF0(pArg4, pArg5->nMin, pArg5->nMax);
    if (nArg8 != 0 || nArg2 == 1)
        sub_0000000140B1D2F0(nArg1, pArg4, nArg6);
    if (nLocal1 == 0)
        return 0;
    sub_0000000140B1D5A0(nArg6, &nLocal1);
    D2StatListStrc* hStatsList = (D2StatListStrc*)sItemModsGetStatList(pArg3, pArg4, nArg9, nArg10);
#line 649 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hStatsList);
    if (nArg7 != 0)
    {
        int nLocal2 = STATLIST_GetStatValue(nArg1, hStatsList, nArg6, 0);
        nLocal1 = nLocal2 * -1;
    }
    StatListAddStat(nArg1, (Object_140915220*)hStatsList, nArg6, nLocal1, 0);
    if (nArg6 == 58)
        StatListAddStat(nArg1, (Object_140915220*)hStatsList, 326, 1, 0);
    return 1;
}
