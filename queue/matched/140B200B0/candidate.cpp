// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140915220;
struct Object_140B200B0;
struct UNIT;
struct Object_140B200B0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

int sub_0000000140915160(unsigned char, void*, int, unsigned short);   // 0x0000000140915160
void StatListAddStat(unsigned char, Object_140915220*, int, int, unsigned short);   // 0x0000000140915220
int sub_0000000140B1CBF0(UNIT*, int, int);   // 0x0000000140B1CBF0
void* sItemModsGetStatList(void*, void*, int, int);   // 0x0000000140B1D160
// iblis: differs its verified types are not declared in this unit

// 0x0000000140B200B0
int sub_0000000140B200B0(unsigned char nArg1, int nArg2, void* pArg3, UNIT* pArg4, Object_140B200B0* pArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    int nLocal1 = sub_0000000140B1CBF0(pArg4, pArg5->n08, pArg5->n0C);
    if (nLocal1 == 0)
        return 0;
    Object_140915220* hList = (Object_140915220*)sItemModsGetStatList(pArg3, pArg4, nArg8, nArg9);
#line 1280 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hList);
    if (!hList)
        return 0;
    int nLocal2 = 0;
    switch (nArg6)
    {
    case 83:
        nLocal2 = 0;
        break;
    case 84:
        nLocal2 = 1;
        break;
    case 85:
        nLocal2 = 2;
        break;
    case 86:
        nLocal2 = 3;
        break;
    case 87:
        nLocal2 = 4;
        break;
    case 179:
        nLocal2 = 5;
        break;
    case 180:
        nLocal2 = 6;
    }
    if (nArg7 != 0)
    {
        int nLocal3 = sub_0000000140915160(nArg1, hList, 83, (unsigned short)nLocal2);
        nLocal1 = nLocal3 * -1;
    }
    StatListAddStat(nArg1, hList, 83, nLocal1, (unsigned short)nLocal2);
    return 1;
}
