// Says whether a player may take an item: not a second one of what he may own once, nor one of a quest that is done.
struct D2ClientStrc;
struct UNIT;
// iblis: std:c++17
struct D2QuestItemStrc
{
    int nCode;                              // 0x00
    unsigned char n13A;                   // 0x04
};
struct D2TradeStateStrc
{
    UNIT* hPlayer;                          // 0x000
    char _unk0x008[0x1C7C];
    char aHandQuestItems[0x680];            // 0x1C84
    char aQuestItems[0x18EC];               // 0x2304
    unsigned long long nHandQuestItems;     // 0x3BF0
    unsigned long long nQuestItems;         // 0x3BF8
    short anUniques[0x31D];                 // 0x3C00
    short anHandUniques[0x31F];             // 0x423A
    unsigned long long nHandUniques;        // 0x4878
    unsigned long long nUniques;            // 0x4880
};
struct D2UniqueItemsTxt
{
    char _unk0x000[0x30];
    int nCarryOne;                          // 0x030
};
struct D2ItemsTxt
{
    char _unk0x000[0x80];
    int n80;                             // 0x080
    char _unk0x084[0xB6];
    unsigned char n13A;                   // 0x13A
};
struct D2PlayerDataStrc
{
    char _unk0x000[0x40];
    void* ahQuestRecords[3];                // 0x040
};

unsigned char UnitGetGameVersion(UNIT*);   // 0x00000001409F3830
// iblis: differs the records it takes are written out in this unit
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
D2UniqueItemsTxt* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C6A460(UNIT*, short*, short*, D2QuestItemStrc*, D2QuestItemStrc*);   // 0x0000000140C6A460
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the records it takes are written out in this unit

// 0x0000000140C6AB60
bool ITEMMODE_CanTakeLimitedItem(D2TradeStateStrc* ptState, UNIT* hItem)
{
    unsigned char nVersion = UnitGetGameVersion(hItem);
    if (StatsGetState_1409D1C80(ptState->hPlayer, 186) || UnitGetType(ptState->hPlayer) == 1)
    {
#line 3233 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(nVersion, UnitGetClassEx(hItem, __FILE__, __LINE__));
        if (ptItemsTxt && ptItemsTxt->n13A)
            return false;
    }
    if (UnitGetType(ptState->hPlayer) == 1 && sub_0000000140A3F7E0(hItem) == 7 && sub_0000000140A40920(hItem) >= 0)
    {
        int nUnique = sub_0000000140A40920(hItem);
        D2UniqueItemsTxt* ptUnique = sub_000000014040F100(nVersion, nUnique);
        if (ptUnique && ptUnique->nCarryOne > 0)
            return false;
    }
    if (StatsGetState_1409D1C80(ptState->hPlayer, 186) || UnitGetType(ptState->hPlayer) == 1)
        return true;
    if (sub_0000000140C6A460(hItem, ptState->anUniques, &ptState->anUniques[ptState->nUniques], (D2QuestItemStrc*)ptState->aQuestItems, (D2QuestItemStrc*)ptState->aQuestItems + ptState->nQuestItems))
        return false;
    UNIT* hOwner = StatsGetState_1409D1C80(ptState->hPlayer, 7) ? CLIENTS_GetPlayerFromClient(UnitGetClient(ptState->hPlayer), 1) : ptState->hPlayer;
#line 3253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(nVersion, UnitGetClassEx(hItem, __FILE__, __LINE__));
    if (!ptItemsTxt)
        return false;
    if (!ptItemsTxt->n13A)
        return true;
    int nDifficulty = StatsGetCurrentStat(hItem, 356, 0);
    if (nDifficulty < 0 || nDifficulty > 2)
        return false;
    void** pptQuests = &UnitGetPlayerInfo(hOwner)->ahQuestRecords[nDifficulty];
    switch (UnitGetItemCode(hItem))
    {
    case ' ssa':
        if (!sub_00000001409A5180(*pptQuests, 9, 5))
            return false;
        break;
    case ' zyx':
        if (!sub_00000001409A5180(*pptQuests, 20, 5))
            return false;
        break;
    case ' 2rt':
        if (!sub_00000001409A5180(*pptQuests, 37, 8))
            return false;
        if (sub_00000001409A5180(*pptQuests, 37, 7))
            return false;
        break;
    }
    switch (ptItemsTxt->n13A - 1)
    {
    case 18:
        if (sub_00000001409A5180(*pptQuests, 20, 0) && ptItemsTxt->n80 != ' zyx')
            return false;
        break;
    case 9:
        if (sub_00000001409A5180(*pptQuests, 10, 0) && ptItemsTxt->n80 != ' xob')
            return false;
        break;
    case 4:
        if (sub_00000001409A5180(*pptQuests, 4, 0) && ptItemsTxt->n80 != ' gel')
            return false;
        break;
    case 3:
        if (sub_00000001409A5180(*pptQuests, 3, 0))
            return false;
        break;
    case 16:
        if (sub_00000001409A5180(*pptQuests, 18, 0))
            return false;
        break;
    case 17:
        if (sub_00000001409A5180(*pptQuests, 19, 0))
            return false;
        if (sub_00000001409A5180(*pptQuests, 19, 7))
            return false;
        if (sub_00000001409A5180(*pptQuests, 19, 8))
            return false;
        break;
    case 22:
    case 24:
        if (sub_00000001409A5180(*pptQuests, 27, 0))
            return false;
        if (sub_00000001409A5180(*pptQuests, 27, 1))
            return false;
        break;
    case 15:
        if (sub_00000001409A5180(*pptQuests, 17, 0))
            return false;
        break;
    case 33:
        if (sub_00000001409A5180(*pptQuests, 37, 0) && ptItemsTxt->n80 != ' 2rt')
            return false;
        if (sub_00000001409A5180(*pptQuests, 37, 1) && ptItemsTxt->n80 != ' 2rt')
            return false;
        break;
    }
    if (sub_0000000140C6A460(hItem, ptState->anHandUniques, &ptState->anHandUniques[ptState->nHandUniques], (D2QuestItemStrc*)ptState->aHandQuestItems, (D2QuestItemStrc*)ptState->aHandQuestItems + ptState->nHandQuestItems))
        return false;
    return true;
}
