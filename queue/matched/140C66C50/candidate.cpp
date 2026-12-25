// Moves several of a player's items at once: on a copy of what he holds first, and for real when every one of them may go where it should.
struct D2ClientStrc;
struct D2InventoryStrc;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc;
struct D2CorpseStrc;
struct D2ItemSpotStrc
{
    unsigned long long an00[2];             // 0x00
};
struct D2ItemMoverStrc
{
    UNIT* hPlayer;                          // 0x000
    char _unk0x008[0x8];
    D2GameStrc* ptGame;                     // 0x010
    char _unk0x018[0x4870];
};
struct D2FoundMoverStrc
{
    char a00[0x4890];                       // 0x0000

    ~D2FoundMoverStrc();   // 0x0000000140C730E0
    bool IsFound() const;   // 0x0000000140C74DB0
    D2ItemMoverStrc& Get();   // 0x0000000140C75030
};
D2FoundMoverStrc sub_0000000140C67CE0(UNIT* hPlayer, void* hInventory, D2GameStrc* ptGame, UNIT** ahCorpseItems, unsigned long long nCorpseItems);   // 0x0000000140C67CE0
// iblis: differs the records it takes are written out in this unit
struct D2MovedItemsStrc
{
    UNIT* ahItems[797];                     // 0x00

    UNIT*& operator[](unsigned long long nIndex);   // 0x0000000140C73160
};
struct D2CorpseItemsStrc
{
    UNIT* ahItems[208];                     // 0x00

    UNIT*& operator[](unsigned long long nIndex);   // 0x0000000140C731C0
    UNIT** GetData();   // 0x0000000140C74C90
};

int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
D2CorpseStrc* INVENTORY_GetFirstCorpse(void*);   // 0x0000000140A70A30
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
D2CorpseStrc* sub_0000000140A72870(D2CorpseStrc*);   // 0x0000000140A72870
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140A728E0(D2CorpseStrc*);   // 0x0000000140A728E0
// iblis: differs the records it takes are written out in this unit
UNIT* INVENTORY_GetFirstItem(void*);   // 0x0000000140A6F520
// iblis: differs the records it takes are written out in this unit
UNIT* ItemGetNextItem(UNIT*);   // 0x0000000140A72320
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140C68A20(D2ItemMoverStrc*, D2ItemSpotStrc*, bool);   // 0x0000000140C68A20
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void LOGMANAGER_LogWritePrefixedLine(const char*, const char*, ...);   // 0x0000000141962FC0
bool sub_0000000140C682F0(D2ItemMoverStrc*, UNIT*, D2ItemSpotStrc*, bool);   // 0x0000000140C682F0
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C68E20(D2ItemMoverStrc*, D2ItemMoverStrc*, bool);   // 0x0000000140C68E20
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C680E0(D2ItemMoverStrc*, D2ItemSpotStrc*, unsigned long long);   // 0x0000000140C680E0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C69250(D2ItemMoverStrc*, D2ItemMoverStrc*);   // 0x0000000140C69250
// iblis: differs the records it takes are written out in this unit
void D2GAME_ITEMS_UpdateInventoryItems(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C633E0
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C61640(D2ItemSpotStrc*);   // 0x0000000140C61640
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C64B10(UNIT*, UNIT*);   // 0x0000000140C64B10
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C65960(UNIT*);   // 0x0000000140C65960

// 0x0000000140C66C50
bool ITEMMODE_MoveItems(UNIT* hPlayer, D2ItemSpotStrc* aFrom, D2ItemSpotStrc* aTo, int* anFromGUIDs, int* anToGUIDs, unsigned long long nFrom, unsigned long long nTo, bool bForce)
{
    D2CorpseItemsStrc tCorpseItems;
    unsigned long long nCorpseItems = 0;
    UNIT* hOwner = StatsGetState_1409D1C80(hPlayer, 7) ? CLIENTS_GetPlayerFromClient(UnitGetClient(hPlayer), 0) : hPlayer;
#line 3514 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    for (D2CorpseStrc* ptCorpse = INVENTORY_GetFirstCorpse(UNITS_GetInventory(hOwner, __FILE__, __LINE__)); ptCorpse; ptCorpse = sub_0000000140A72870(ptCorpse))
    {
        UNIT* hCorpse = SUNIT_GetServerUnit(SUNIT_GetGameFromUnit(hPlayer), 0, sub_0000000140A728E0(ptCorpse));
        if (hCorpse && UNITS_GetInventory(hCorpse, __FILE__, __LINE__))
            for (UNIT* hItem = INVENTORY_GetFirstItem(UNITS_GetInventory(hCorpse, __FILE__, __LINE__)); hItem; hItem = ItemGetNextItem(hItem))
                tCorpseItems[nCorpseItems++] = hItem;
    }
    D2FoundMoverStrc tFound = sub_0000000140C67CE0(hPlayer, UNITS_GetInventory(hPlayer, __FILE__, __LINE__), SUNIT_GetGameFromUnit(hPlayer), tCorpseItems.GetData(), nCorpseItems);
    if (!tFound.IsFound())
        return false;
    D2ItemMoverStrc& tHeld = tFound.Get();
    D2ItemMoverStrc tMoved = tHeld;
    D2MovedItemsStrc tItems;
    for (unsigned long long i = 0; i < nFrom; ++i)
    {
#line 3530 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        if (!(tItems[i] = sub_0000000140C68A20(&tMoved, &aFrom[i], bForce)) || UnitGetIdEx(tItems[i], __FILE__, __LINE__) != anFromGUIDs[i])
        {
            if (tItems[i])
                LOGMANAGER_LogWritePrefixedLine("MSGC", "Unexpected item in specified location.");
            return false;
        }
    }
    for (unsigned long long i = 0; i < nTo; ++i)
    {
        UNIT* hItem = sub_0000000140C68A20(&tMoved, &aTo[i], bForce);
#line 3540 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        if (!hItem || UnitGetIdEx(hItem, __FILE__, __LINE__) != anToGUIDs[i])
        {
            if (hItem)
                LOGMANAGER_LogWritePrefixedLine("MSGC", "Unexpected item in specified location.");
            return false;
        }
    }
    for (unsigned long long i = 0; i < nFrom; ++i)
    {
        if (!sub_0000000140C682F0(&tMoved, tItems[i], &aFrom[i], bForce))
            return false;
    }
    if (!sub_0000000140C68E20(&tMoved, &tHeld, bForce))
        return false;
    sub_0000000140C680E0(&tHeld, aTo, nTo);
    if (StatsGetState_1409D1C80(hPlayer, 186) || StatsGetState_1409D1C80(hPlayer, 7))
        return true;
    sub_0000000140C69250(&tMoved, &tHeld);
    D2GAME_ITEMS_UpdateInventoryItems(tMoved.ptGame, tMoved.hPlayer, 0, 0);
    for (unsigned long long i = 0; i < nTo; ++i)
    {
        UNIT* hItem = SUNIT_GetServerUnit(SUNIT_GetGameFromUnit(hPlayer), 4, anToGUIDs[i]);
        if (sub_0000000140C61640(&aTo[i]))
            sub_0000000140C64B10(hPlayer, hItem);
    }
    sub_0000000140C65960(hPlayer);
    return true;
}
