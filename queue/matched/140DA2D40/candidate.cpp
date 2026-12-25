// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0xE4];
    int nE4;                                // 0xE4
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x0000000140DA2D40
int sub_0000000140DA2D40(UNIT* pArg1)
{
    UNIT* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0xB3A));
    while (pLocal1)
    {
        D2ItemsTxt* pLocal2;
        UNIT* pLocal3;
        int nLocal4;
        unsigned char nLocal5;
        if ((pLocal2 = (nLocal4 = (pLocal3 = (UNIT*)sub_0000000140A72430(pLocal1), UnitGetClassEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0xB3F)), (nLocal5 = UnitGetGameVersion((UNIT const*)pArg1), DATATBLS_GetItemsTxtRecord(nLocal5, nLocal4))))->nE4 & 2)
            return 1;
        pLocal1 = (UNIT*)sub_0000000140A72320(pLocal1);
    }
    return 0;
}
