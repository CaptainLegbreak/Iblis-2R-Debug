// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140D9BF70)(void*, void*);
struct D2GameStrc;
struct D2InventoryStrc;
struct D2ItemsTxt;
struct D2QuestDataStrc;
struct Object_140DA1980_1;
struct UNIT;
struct Object_140DA1980_1
{
    D2GameStrc* p00;                        // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    void* _unk0x20[3];
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    unsigned char nDataSet;                 // 0x106
};
struct D2ItemsTxt
{
    char _unk0x00[0x13A];
    unsigned char n13A;                     // 0x13A
    unsigned char n13B;                     // 0x13B
};
struct D2QuestDataStrc
{
    char _unk0x00[0x270];
    Fn_140D9BF70 ap270[1];                  // 0x270
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140DA1980(Object_140DA1980_1*, unsigned char, unsigned char);   // 0x0000000140DA1980

// 0x0000000140D9BF70
void sub_0000000140D9BF70(D2GameStrc* pArg1, UNIT* pArg2)
{
    Object_140DA1980_1 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.n08 = 9;
    tLocal1.p18 = pArg2;
    D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 708);
    UNIT* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal2);
    while (pLocal3)
    {
        UNIT* pLocal4 = (UNIT*)sub_0000000140A72320(pLocal3);
        UNIT* pLocal5 = (UNIT*)sub_0000000140A72430(pLocal3);
        int nLocal6 = UNITS_GetUnitClassId(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 720);
        unsigned char nLocal7 = pArg1->nDataSet;
        D2ItemsTxt* pLocal8 = DATATBLS_GetItemsTxtRecord(nLocal7, nLocal6);
        if (pLocal8 && pLocal8->n13A && (!pLocal8->n13B || StatsGetCurrentStat(pLocal5, 356, 0) == pArg1->nDifficulty))
        {
            D2QuestDataStrc* pLocal9 = QUESTS_GetQuestData(pArg1, pLocal8->n13A - 1);
            tLocal1.p10 = pLocal5;
            if (pLocal9 && pLocal9->ap270[9])
                pLocal9->ap270[9](pLocal9, &tLocal1);
        }
        pLocal3 = pLocal4;
    }
    tLocal1.n08 = 10;
    sub_0000000140DA1980(&tLocal1, 1, 0);
}
