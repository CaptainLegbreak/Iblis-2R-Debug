// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct D2DataTablesStrc;
struct D2InventoryStrc;
struct D2StatListStrc;
struct UNIT;
struct D2DataTablesStrc
{
    char _unk0x00[0x14D0];
    int n14D0;                              // 0x14D0
    int n14D4;                              // 0x14D4
};

void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
void sub_0000000140914FB0(unsigned char, void*, int, int, unsigned short, void*);   // 0x0000000140914FB0
void* sub_0000000140915440(void*, int);   // 0x0000000140915440
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x0000000140B1A8E0
int sub_0000000140B1A8E0(UNIT* hItem, int nArg2, int nArg3, int nArg4)
{
#line 314 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    if (UnitGetType(hItem) != 4)
        return 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hItem);
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nLocal1);
    int nLocal3 = (nArg2 << pLocal2->n14D0) + (nArg3 & pLocal2->n14D4);
    D2StatListStrc* pLocal4 = (D2StatListStrc*)sub_0000000140912C50(hItem, 64);
    while (pLocal4)
    {
        int nLocal5 = STATLIST_GetStatValue(nLocal1, pLocal4, 204, (unsigned short)nLocal3);
        if (nLocal5 != 0)
        {
            int nLocal6 = nLocal5 >> 8;
            if (nLocal6 <= 0 || nLocal6 > 255)
                return 0;
            nArg4 = (nArg4 > 0 ? nArg4 : 0) < nLocal6 ? nArg4 > 0 ? nArg4 : 0 : nLocal6;
            nLocal5 = (nLocal6 << 8) + (nArg4 & 0xFF);
            sub_0000000140914FB0(nLocal1, pLocal4, 204, nLocal5, (unsigned short)nLocal3, hItem);
            return 1;
        }
        pLocal4 = (D2StatListStrc*)sub_0000000140915440(pLocal4, 64);
    }
    D2InventoryStrc* pLocal7 = UnitGetInventoryEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 344);
    if (!pLocal7)
        return 0;
    UNIT* pLocal8 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal7);
    while (pLocal8)
    {
        void* pLocal9;
        if ((pLocal9 = sub_0000000140A72430(pLocal8), sub_0000000140B1A8E0((UNIT*)pLocal9, nArg2, nArg3, nArg4)))
            return 1;
        pLocal8 = (UNIT*)sub_0000000140A72320(pLocal8);
    }
    return 0;
}
