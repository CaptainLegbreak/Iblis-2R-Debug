// Gives a new item of the first games' format what its type calls for.
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc;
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

int ITEMSGetType(UNIT*);   // 0x0000000140A42620
// iblis: differs the records it takes are written out in this unit
int ITEMS_AssignCharmAffixes(D2GameStrc*, UNIT*, D2ItemCreateStrc*);   // 0x0000000140C0E080
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void ITEMS_SetItemRow(UNIT*, int);   // 0x0000000140A409E0
void ItemSetFlags(void*, int, int);   // 0x0000000140A40250
void ItemSetMagicSuffix(UNIT*, unsigned short, int);   // 0x0000000140A3FD80
// iblis: differs the records it takes are written out in this unit
int ITEMS_FindBookRecordIndex(UNIT*, int);   // 0x0000000140E795C0
void ITEMS_AssignStaffModsForFormat(UNIT*, D2ItemCreateStrc*);   // 0x0000000140E79290
// iblis: differs the records it takes are written out in this unit
void ITEMS_RollDropSockets(D2GameStrc*, UNIT*, D2ItemCreateStrc*);   // 0x0000000140C0E3E0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140C0E9B0
void ITEMS_AssignLegacySpecialProperties(D2GameStrc* ptGame, UNIT* hItem, D2ItemCreateStrc* ptCreate)
{
    switch (ITEMSGetType(hItem))
    {
    case 13:
        ITEMS_AssignCharmAffixes(ptGame, hItem, ptCreate);
        break;
    case 40:
    {
        int nRow = ptCreate->nFileIndex;
        if (ptCreate->hSpawner)
        {
#line 1119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            nRow = UnitGetClassEx(ptCreate->hSpawner, __FILE__, __LINE__);
        }
        ITEMS_SetItemRow(hItem, nRow);
        break;
    }
    case 7:
    {
        int nRow = ptCreate->nFileIndex;
        if (ptCreate->hSpawner)
        {
#line 1127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
            nRow = UnitGetClassEx(ptCreate->hSpawner, __FILE__, __LINE__);
        }
        ITEMS_SetItemRow(hItem, nRow);
        ItemSetFlags(hItem, 0x10000, 1);
        break;
    }
    case 22:
        ItemSetMagicSuffix(hItem, ITEMS_FindBookRecordIndex(hItem, 1), 0);
        break;
    case 18:
        ItemSetMagicSuffix(hItem, ITEMS_FindBookRecordIndex(hItem, 0), 0);
        break;
    case 24:
    case 25:
    case 26:
    default:
        ITEMS_AssignStaffModsForFormat(hItem, ptCreate);
        ITEMS_RollDropSockets(ptGame, hItem, ptCreate);
        break;
    }
}
