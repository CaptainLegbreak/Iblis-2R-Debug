// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0xE8];
    int nE8;                                // 0xE8
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x0000000140A4DCE0
void sub_0000000140A4DCE0(UNIT* pArg1, int* pArg2, int* pArg3, int* pArg4)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    D2InventoryStrc* pLocal4 = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xC72);
    if (!pLocal4)
        return;
    UNIT* pLocal5 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal4);
    while (pLocal5)
    {
        UNIT* pLocal6 = (UNIT*)sub_0000000140A72430(pLocal5);
        pLocal5 = (UNIT*)sub_0000000140A72320(pLocal5);
        if (pLocal6)
        {
            int nLocal7 = UNITS_GetUnitClassId(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xC7F);
            unsigned char nLocal8 = UNITS_GetDataSet((UNIT const*)pLocal6);
            D2ItemsTxt* pLocal9 = DATATBLS_GetItemsTxtRecord(nLocal8, nLocal7);
            nLocal1 += pLocal9->nE8 / 2;
            nLocal2 += pLocal9->nE8 / 2;
            nLocal3 += pLocal9->nE8 / 2;
        }
    }
    *pArg2 += nLocal1;
    *pArg3 += nLocal2;
    *pArg4 += nLocal3;
}
