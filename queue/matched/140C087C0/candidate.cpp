// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x13A];
    unsigned char n13A;                     // 0x13A
    unsigned char n13B;                     // 0x13B
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320

// 0x0000000140C087C0
void* sub_0000000140C087C0(D2InventoryStrc* pArg1, int nArg2, unsigned char nArg3)
{
    UNIT* pLocal1 = INVENTORYGetHandItem(pArg1);
    if (pLocal1 && sub_0000000140A41D30(pLocal1) == nArg2)
    {
        int nLocal2 = UNITS_GetUnitClassId(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xC83);
        unsigned char nLocal3 = UNITS_GetDataSet((UNIT const*)pLocal1);
        D2ItemsTxt* pLocal4 = DATATBLS_GetItemsTxtRecord(nLocal3, nLocal2);
        if (pLocal4->n13A && pLocal4->n13B && StatsGetCurrentStat(pLocal1, 356, 0) == nArg3)
            return pLocal1;
        else if (!pLocal4->n13A || !pLocal4->n13B)
            return pLocal1;
    }
    for (UNIT* pLocal5 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg1); pLocal5; pLocal5 = (UNIT*)sub_0000000140A72320(pLocal5))
    {
        if (sub_0000000140A41D30(pLocal5) != nArg2)
            continue;
        int nLocal6 = UNITS_GetUnitClassId(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xC8D);
        unsigned char nLocal7 = UNITS_GetDataSet((UNIT const*)pLocal5);
        D2ItemsTxt* pLocal8 = DATATBLS_GetItemsTxtRecord(nLocal7, nLocal6);
        if (pLocal8->n13A && pLocal8->n13B && StatsGetCurrentStat(pLocal5, 356, 0) == nArg3)
            return pLocal5;
        else if (!pLocal8->n13A || !pLocal8->n13B)
            return pLocal5;
    }
    return nullptr;
}
