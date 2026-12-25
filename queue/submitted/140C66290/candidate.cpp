// Where a player's new item goes: onto his body, into his belt, or into his backpack.
struct D2InventoryStrc;
struct UNIT;
// iblis: std:c++17
enum class GameVersion : unsigned char
{
    Classic = 0,
    Original = 1
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    GameVersion gameVersion;                // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2ItemPlaceStrc
{
    int nPlace;                             // 0x00
    int nCell;                              // 0x04
    int nBodyLoc;                           // 0x08
    int n0C;                                // 0x0C

    D2ItemPlaceStrc();   // 0x0000000140A6A010
    D2ItemPlaceStrc(UNIT* hItem);   // 0x0000000140A6A180
};
D2ItemPlaceStrc sub_0000000140A6A120(int nInventory, D2ItemCellStrc tCell);   // 0x0000000140A6A120
// iblis: differs the records it takes are written out in this unit
struct D2NoValueStrc
{
    char n00;                               // 0x00
};
struct D2FoundPlaceStrc
{
    int an00[4];                            // 0x00
    bool bFound;                            // 0x10

    D2FoundPlaceStrc(D2ItemPlaceStrc&& tPlace);   // 0x00000001404C82D0
    ~D2FoundPlaceStrc();   // 0x00000001404C8680
};
D2FoundPlaceStrc sub_0000000140A7B800(unsigned char nNone);   // 0x0000000140A7B800
// iblis: differs the records it takes are written out in this unit
extern const unsigned char g_0000000145D23984;   // 0x0000000145D23984
D2ItemPlaceStrc sub_0000000140A6A060(int nBodyLoc);   // 0x0000000140A6A060
// iblis: differs the records it takes are written out in this unit
D2ItemPlaceStrc sub_0000000140A6A0C0(unsigned short nCell);   // 0x0000000140A6A0C0
// iblis: differs the records it takes are written out in this unit

int sub_0000000140A43060(UNIT*, UNIT*, int*, int);   // 0x0000000140A43060
int sub_0000000140A45440(UNIT*);   // 0x0000000140A45440
int ITEMS_CheckIfAutoBeltable(void*, UNIT*);   // 0x0000000140A45680
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A6DDF0(void*, UNIT*, int*, unsigned char);   // 0x0000000140A6DDF0
// iblis: differs the records it takes are written out in this unit
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int sub_0000000140A6B630(void*, void*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
// iblis: differs the records it takes are written out in this unit

// 0x0000000140C66290
D2FoundPlaceStrc ITEMMODE_FindPlace(D2GameStrc* ptGame, UNIT* hPlayer, UNIT* hItem)
{
    int nBodyLoc;
    int nCell;
    if (sub_0000000140A43060(hPlayer, hItem, &nBodyLoc, 0))
    {
        return sub_0000000140A6A060(nBodyLoc);
    }
#line 1225 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    else if (sub_0000000140A45440(hItem) && ITEMS_CheckIfAutoBeltable(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), hItem) && sub_0000000140A6DDF0(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), hItem, &nCell, 0))
    {
        return sub_0000000140A6A0C0(nCell);
    }
    else
    {
        int nInventory = sub_00000001409F8DC0(hPlayer, 0, ptGame->gameVersion != GameVersion::Original);
#line 1227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        void* hInventory = UNITS_GetInventory(hPlayer, __FILE__, __LINE__);
        int nX;
        int nY;
        if (sub_0000000140A6B630(hInventory, hItem, nInventory, &nX, &nY, 0))
        {
            D2ItemCellStrc tCell;
            tCell.nX = nX;
            tCell.nY = nY;
            return sub_0000000140A6A120(0, tCell);
        }
    }
    return sub_0000000140A7B800(g_0000000145D23984);
}
