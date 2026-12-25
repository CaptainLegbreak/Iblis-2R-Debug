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

int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
void* sub_0000000140915440(void*, int);   // 0x0000000140915440
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x0000000140B1A600
int sub_0000000140B1A600(UNIT* hItem, int nSkill, int nLevel, int* pArg4, D2StatListStrc** pArg5)
{
    if (pArg4)
        *pArg4 = 0;
    if (pArg5)
        *pArg5 = nullptr;
#line 248 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    if (UnitGetType(hItem) != 4)
        return 0;
    unsigned char ver = UnitGetGameVersion((UNIT const*)hItem);
#line 254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(nSkill >= 0 && nSkill < DataTablesGetNumSkills(ver) && nLevel > 0 && nLevel <= 63);
    if (nSkill < 0 || nSkill >= DataTablesGetNumSkills(ver) || nLevel <= 0 || nLevel > 63)
        return 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(ver);
    int nLocal2 = (nSkill << pLocal1->n14D0) + (nLevel & pLocal1->n14D4);
    D2StatListStrc* pLocal3 = (D2StatListStrc*)sub_0000000140912C50(hItem, 64);
    while (pLocal3)
    {
        int nLocal4 = STATLIST_GetStatValue(ver, pLocal3, 204, (unsigned short)nLocal2);
        if (nLocal4 != 0)
        {
            int nLocal5 = nLocal4 & 0xFF;
            if (pArg4)
                *pArg4 = nLocal5;
            if (pArg5)
                *pArg5 = pLocal3;
            return 1;
        }
        pLocal3 = (D2StatListStrc*)sub_0000000140915440(pLocal3, 64);
    }
    D2InventoryStrc* pLocal6 = UnitGetInventoryEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 286);
    if (!pLocal6)
        return 0;
    UNIT* pLocal7 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal6);
    while (pLocal7)
    {
        void* pLocal8;
        if ((pLocal8 = sub_0000000140A72430(pLocal7), sub_0000000140B1A600((UNIT*)pLocal8, nSkill, nLevel, pArg4, pArg5)))
            return 1;
        pLocal7 = (UNIT*)sub_0000000140A72320(pLocal7);
    }
    return 0;
}
