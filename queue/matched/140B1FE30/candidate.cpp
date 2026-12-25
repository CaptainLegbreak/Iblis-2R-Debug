// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140915220;
struct Object_140B1FE30;
struct UNIT;
struct Object_140B1FE30
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
int sub_0000000140915160(unsigned char, void*, int, unsigned short);   // 0x0000000140915160
void StatListAddStat(unsigned char, Object_140915220*, int, int, unsigned short);   // 0x0000000140915220
int sub_0000000140B1CBF0(UNIT*, int, int);   // 0x0000000140B1CBF0
void* sItemModsGetStatList(void*, void*, int, int);   // 0x0000000140B1D160
// iblis: differs its verified types are not declared in this unit

// 0x0000000140B1FE30
int sub_0000000140B1FE30(unsigned char nArg1, int nArg2, void* pArg3, UNIT* pArg4, Object_140B1FE30* ptProperty, void* pArg6, int nArg7, int nArg8, int nArg9)
{
#line 1190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty);
    if (!ptProperty)
        return 0;
    int nLocal1 = sub_0000000140B1CBF0(pArg4, ptProperty->n08, ptProperty->n0C);
    int nLocal2 = ptProperty->n04;
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumSkills(nArg1))
        return 0;
    Object_140915220* hList = (Object_140915220*)sItemModsGetStatList(pArg3, pArg4, nArg8, nArg9);
#line 1204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hList);
    if (!hList)
        return 0;
    if (nArg7 != 0)
    {
        int nLocal3 = sub_0000000140915160(nArg1, hList, 107, (unsigned short)nLocal2);
        nLocal1 = nLocal3 * -1;
    }
    StatListAddStat(nArg1, hList, 107, nLocal1, (unsigned short)nLocal2);
    return 1;
}
