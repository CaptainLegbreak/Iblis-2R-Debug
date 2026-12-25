// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct D2DataTablesStrc;
struct D2ItemsTxt;
struct UNIT;
struct D2DataTablesStrc
{
    char _unk0x00[0x1360];
    int n1360;                              // 0x1360
    char _unk0x1364[0x4];
    unsigned char n1368;                    // 0x1368
};
struct D2ItemsTxt
{
    char _unk0x00[0x130];
    short n130;                             // 0x130
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_0000000140867EE0(void*, void*);   // 0x0000000140867EE0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int DataTablesGetNumItemTypes(unsigned char);   // 0x00000001409E5DA0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A425A0(unsigned char, int);   // 0x0000000140A425A0

// 0x0000000140A411A0
int ITEMSIsA(UNIT* hItem, int nArg2)
{
    if (!hItem)
        return 0;
#line 4711 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    if (nArg2 < 0 || nArg2 >= DataTablesGetNumItemTypes(UnitGetGameVersion((UNIT const*)hItem)))
        return 0;
    int nLocal1 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1275);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    int nLocal3 = sub_0000000140A425A0(nLocal2, nLocal1);
    if (nLocal3 == -1)
        return 0;
    D2DataTablesStrc* pLocal4 = (D2DataTablesStrc*)DATATBLS_GetDataTables(UnitGetGameVersion((UNIT const*)hItem));
    void* pLocal5 = &pLocal4->n1368;
    int* pLocal6 = (int*)sub_0000000140867EE0(pLocal5, (void*)(long long)(nLocal3 * pLocal4->n1360));
    if (pLocal6[nArg2 >> 5] & gdwBitMasks[nArg2 & 0x1F])
        return 1;
    int nLocal7 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1283);
    unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* pLocal9 = DATATBLS_GetItemsTxtRecord(nLocal8, nLocal7);
    if (!pLocal9)
        return 0;
    if (pLocal9->n130 <= 0 || pLocal9->n130 >= DataTablesGetNumItemTypes(UnitGetGameVersion((UNIT const*)hItem)))
        return 0;
    nLocal3 = pLocal9->n130;
    void* pLocal10 = &pLocal4->n1368;
    pLocal6 = (int*)sub_0000000140867EE0(pLocal10, (void*)(long long)(nLocal3 * pLocal4->n1360));
    return pLocal6[nArg2 >> 5] & gdwBitMasks[nArg2 & 0x1F];
}
