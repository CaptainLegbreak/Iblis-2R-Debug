// Picks which set a new set item belongs to, by the weights of those that may drop now.
struct ROOM;
struct UNIT;
// iblis: std:c++17
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2ItemCreateStrc
{
    UNIT* hSpawner;                         // 0x000
    void* pSeed;                            // 0x008
    D2GameStrc* ptGame;                     // 0x010
    int nItemLevel;                         // 0x018
    char _unk0x01C[0x4];
    int nItemId;                            // 0x020
    int nMode;                              // 0x024
    int nX;                                 // 0x028
    int nY;                                 // 0x02C
    ROOM* hRoom;                            // 0x030
    unsigned short nInitFlags;              // 0x038
    unsigned short nVersion;                // 0x03A
    char _unk0x03C[0x4];
    int nQuality;                           // 0x040
    char _unk0x044[0xC];
    unsigned int nFileIndex;                // 0x050
    char _unk0x054[0x54];
    int nPrefixLevel;                       // 0x0A8
    char _unk0x0AC[0x8];
    int nSuffixLevel;                       // 0x0B4
    char _unk0x0B8[0x8];
    unsigned int dwFlags;                   // 0x0C0
    char _unk0x0C4[0x4];
};
struct D2ItemsTxt
{
    char _unk0x000[0x80];
    int n80;                             // 0x080
};
struct D2SetItemsTxt
{
    char _unk0x000[0x22];
    unsigned short nVersion;                // 0x022
    char _unk0x024[0x4];
    int dwItemCode;                         // 0x028
    unsigned char anFlags[4];               // 0x02C
    short nSetId;                           // 0x030
    char _unk0x032[0x2];
    short nLevel;                           // 0x034
    char _unk0x036[0x2];
    int nRarity;                            // 0x038
    char _unk0x03C[0x4E];
    unsigned short nSeasonFirst;            // 0x08A
    unsigned short nSeasonLast;             // 0x08C
    char _unk0x08E[0x2];
    int nCondition;                         // 0x090
    char _unk0x094[0x138];
};
struct D2WeightedRowStrc
{
    int nRow;                               // 0x00
    int nWeight;                            // 0x04
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
unsigned short ItemGetVersion(UNIT*);   // 0x0000000140A4A770
int ItemGetItemLevel(UNIT*);   // 0x0000000140A407B0
char* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
// iblis: differs the records it takes are written out in this unit
D2SetItemsTxt* sub_00000001409995C0(void*);   // 0x00000001409995C0
unsigned long long sub_0000000140411070(void*);   // 0x0000000140411070
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140A45150(void*);   // 0x0000000140A45150
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140B995C0(D2GameStrc*, unsigned short, unsigned short);   // 0x0000000140B995C0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140382210(unsigned long long);   // 0x0000000140382210
// iblis: differs the records it takes are written out in this unit
int sub_0000000140AE78B0(unsigned char, UNIT*, int);   // 0x0000000140AE78B0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
void* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
// iblis: differs the records it takes are written out in this unit
void ITEMS_SetItemRow(UNIT*, int);   // 0x0000000140A409E0
void ItemSetFlags(void*, int, int);   // 0x0000000140A40250
void sub_0000000140B1AF00(int, void*, UNIT*, void*, int, int);   // 0x0000000140B1AF00
// iblis: differs the records it takes are written out in this unit

// 0x0000000140E7C790
int ITEMS_RollSetItemRecord(D2GameStrc* ptGame, UNIT* hItem, D2ItemCreateStrc* ptCreate)
{
    int nRows = 0;
    int nTotal = 0;
    int nForced = -1;
#line 1251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp"
    D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(ptGame->gameVersion, UnitGetClassEx(hItem, __FILE__, __LINE__));
    if (!ptItemsTxt)
        return 0;
    unsigned short nFormat = ItemGetVersion(hItem);
    int n80 = ptItemsTxt->n80;
    int nItemLevel = ItemGetItemLevel(hItem);
    char* ptTables = DataTablesGetInstance(ptGame->gameVersion);
    D2SetItemsTxt* ptSetItems = sub_00000001409995C0(ptTables + 0x13A8);
    D2WeightedRowStrc atRows[256];
    for (unsigned long long i = 0; i < sub_0000000140411070(ptTables + 0x13A8); ++i)
    {
        D2SetItemsTxt* ptSetItem = &ptSetItems[i];
        if (n80 != ptSetItem->dwItemCode)
            continue;
        if (ptSetItem->nVersion >= 100 && nFormat < 100)
            continue;
        if (!sub_0000000140A45150(ptSetItem->anFlags))
            continue;
        if (!sub_0000000140B995C0(ptGame, ptSetItem->nSeasonFirst, ptSetItem->nSeasonLast))
            continue;
        if (ptSetItem->nLevel > nItemLevel)
            continue;
        if (ptSetItem->nSetId == 29 && !(ptCreate->dwFlags & 1))
            continue;
        if (ptCreate->nFileIndex > 0 && ptCreate->nFileIndex - 1 == i)
        {
            nForced = sub_0000000140382210(i);
            break;
        }
        if (!(ptSetItem->anFlags[0] & gdwBitMasks[0]))
            continue;
        if (ptSetItem->nCondition != -1 && !sub_0000000140AE78B0(ptGame->gameVersion, ptCreate->hSpawner, ptSetItem->nCondition))
            continue;
        atRows[nRows].nRow = sub_0000000140382210(i);
        atRows[nRows].nWeight = ptSetItem->nRarity;
        if (!ptSetItem->nRarity)
            atRows[nRows].nWeight = 1;
        nTotal += atRows[nRows].nWeight;
        ++nRows;
    }
    int nRow;
    if (nForced >= 0)
    {
        nRow = nForced;
    }
    else
    {
        if (!nTotal)
            return 0;
        int nRoll = sub_0000000140A20210(ITEMS_GetItemSeed(hItem), nTotal);
        int nPicked = -1;
        for (int i = 0; i < nRows; ++i)
        {
            if (nRoll < atRows[i].nWeight)
            {
                nPicked = i;
                break;
            }
            nRoll -= atRows[i].nWeight;
        }
        if (nPicked < 0)
            return 0;
        nRow = atRows[nPicked].nRow;
    }
    ITEMS_SetItemRow(hItem, nRow);
    ItemSetFlags(hItem, 16, 0);
    sub_0000000140B1AF00(4, nullptr, hItem, nullptr, 0, 0);
    return 1;
}
