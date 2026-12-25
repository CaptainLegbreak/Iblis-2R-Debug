// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DataTablesStrc;
struct D2ItemsTxt;
struct D2ItemsTxt
{
    char _unk0x00[0x130];
    short n130;                             // 0x130
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1360];
    int n1360;                              // 0x1360
    char _unk0x1364[0x4];
    unsigned char n1368;                    // 0x1368
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_0000000140867EE0(void*, void*);   // 0x0000000140867EE0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int DataTablesGetNumItemTypes(unsigned char);   // 0x00000001409E5DA0
int sub_0000000140A425A0(unsigned char, int);   // 0x0000000140A425A0

// 0x0000000140A40E20
int sub_0000000140A40E20(unsigned char ver, int nArg2, int nItemType)
{
#line 4639 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(nItemType >= 0 && nItemType < DataTablesGetNumItemTypes(ver));
    if (nItemType < 0 || nItemType >= DataTablesGetNumItemTypes(ver))
        return 0;
    D2ItemsTxt* ptItem = DATATBLS_GetItemsTxtRecord(ver, nArg2);
#line 4645 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItem);
    if (!ptItem)
        return 0;
    int nType = sub_0000000140A425A0(ver, nArg2);
#line 4651 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(nType >= 0 && nType < DataTablesGetNumItemTypes(ver));
    if (nType < 0 || nType >= DataTablesGetNumItemTypes(ver))
        return 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(ver);
    void* pLocal2 = &pLocal1->n1368;
    int* pLocal3 = (int*)sub_0000000140867EE0(pLocal2, (void*)(long long)(nType * pLocal1->n1360));
    if (pLocal3[nItemType >> 5] & gdwBitMasks[nItemType & 0x1F])
        return 1;
    nType = ptItem->n130;
    if (nType == 0 || nType >= DataTablesGetNumItemTypes(ver))
        return 0;
    void* pLocal4 = &pLocal1->n1368;
    pLocal3 = (int*)sub_0000000140867EE0(pLocal4, (void*)(long long)(nType * pLocal1->n1360));
    return pLocal3[nItemType >> 5] & gdwBitMasks[nItemType & 0x1F];
}
