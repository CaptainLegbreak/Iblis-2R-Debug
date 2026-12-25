// Takes an item off the lists of a shared stash: the uniques one may own once, and the quests' items.
// iblis: std:c++17
struct UNIT;
struct D2QuestItemStrc
{
    int nCode;                              // 0x00
    unsigned char n13A;                   // 0x04

    D2QuestItemStrc(int&& dwCode, unsigned char& nNumber);   // 0x0000000140C719B0
};
struct D2TradeStateStrc
{
    char _unk0x000[0x2304];
    char aQuestItems[0x18F0];               // 0x2304
    char _unk0x3BF4[0x4];
    unsigned long long nQuestItems;         // 0x3BF8
    short anUniques[0x640];                 // 0x3C00
    unsigned long long nUniques;            // 0x4880
};
struct D2UniqueItemsTxt
{
    char _unk0x000[0x30];
    int nCarryOne;                          // 0x030
};
struct D2ItemsTxt
{
    char _unk0x000[0x13A];
    unsigned char n13A;                   // 0x13A
};

unsigned char UnitGetGameVersion(UNIT*);   // 0x00000001409F3830
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
D2UniqueItemsTxt* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
// iblis: differs the records it takes are written out in this unit
short* sub_0000000140C72A10(short*, short*, const int&);   // 0x0000000140C72A10
// iblis: differs the records it takes are written out in this unit
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
D2QuestItemStrc* sub_0000000140C72AF0(D2QuestItemStrc*, D2QuestItemStrc*, const D2QuestItemStrc&);   // 0x0000000140C72AF0
// iblis: differs the records it takes are written out in this unit
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30

// 0x0000000140C6B250
void ITEMMODE_ForgetLimitedItem(D2TradeStateStrc* ptState, UNIT* hItem)
{
    unsigned char nVersion = UnitGetGameVersion(hItem);
    if (sub_0000000140A3F7E0(hItem) == 7 && sub_0000000140A40920(hItem) >= 0)
    {
        D2UniqueItemsTxt* ptUnique = sub_000000014040F100(nVersion, sub_0000000140A40920(hItem));
        if (ptUnique && ptUnique->nCarryOne > 0)
            sub_0000000140C72A10(ptState->anUniques, ptState->anUniques + ptState->nUniques--, sub_0000000140A40920(hItem));
    }
#line 3348 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(nVersion, UnitGetClassEx(hItem, __FILE__, __LINE__));
    if (ptItemsTxt && ptItemsTxt->n13A)
        sub_0000000140C72AF0((D2QuestItemStrc*)ptState->aQuestItems, (D2QuestItemStrc*)ptState->aQuestItems + ptState->nQuestItems--, D2QuestItemStrc(UnitGetItemCode(hItem), ptItemsTxt->n13A));
}
