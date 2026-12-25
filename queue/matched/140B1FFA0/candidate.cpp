// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140B1FFA0;
struct Object_140B1FFA0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

int sub_0000000140915160(unsigned char, void*, int, unsigned short);   // 0x0000000140915160
void StatListAddStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140915220
// iblis: differs its verified types are not declared in this unit
int sub_0000000140B1CBF0(void*, int, int);   // 0x0000000140B1CBF0
void* sItemModsGetStatList(void*, void*, int, int);   // 0x0000000140B1D160
// iblis: differs its verified types are not declared in this unit

// 0x0000000140B1FFA0
int sub_0000000140B1FFA0(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1FFA0* pArg5, void* pArg6, int nArg7, int nArg8, int nArg9)
{
    int nLocal1 = sub_0000000140B1CBF0(pArg4, pArg5->n08, pArg5->n0C);
    if (nLocal1 == 0)
        return 0;
    void* hList = sItemModsGetStatList(pArg3, pArg4, nArg8, nArg9);
#line 1242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hList);
    if (!hList)
        return 0;
    if (nArg7 != 0)
    {
        int nLocal2 = sub_0000000140915160(nArg1, hList, 126, 1);
        nLocal1 = nLocal2 * -1;
    }
    StatListAddStat(nArg1, hList, 126, nLocal1, 1);
    return 1;
}
