// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DataTablesStrc;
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
int DataTablesGetNumItemTypes(unsigned char);   // 0x00000001409E5DA0

// 0x0000000140A41060
int sub_0000000140A41060(unsigned char ver, int nType, int nItemType)
{
#line 4683 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(nType >= 0 && nType < DataTablesGetNumItemTypes(ver));
    if (nType < 0 || nType >= DataTablesGetNumItemTypes(ver))
        return 0;
#line 4688 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(nItemType >= 0 && nItemType < DataTablesGetNumItemTypes(ver));
    if (nItemType < 0 || nItemType >= DataTablesGetNumItemTypes(ver))
        return 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(ver);
    void* pLocal2 = &pLocal1->n1368;
    int* pLocal3 = (int*)sub_0000000140867EE0(pLocal2, (void*)(long long)(nType * pLocal1->n1360));
    return pLocal3[nItemType >> 5] & gdwBitMasks[nItemType & 0x1F];
}
