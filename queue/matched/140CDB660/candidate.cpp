// Transmutes what lies in a player's box: checks that both sides agree on what is in it, looks for the recipe, and makes what it says.
#include "D2Assert.h"

struct D2InventoryStrc;
struct D2RecipeStrc;
struct UNIT;
// iblis: std:c++17
enum class GameVersion : unsigned char;
#pragma pack(push, 1)
struct D2BoxItemStrc
{
    int nItem;                              // 0x00
    unsigned char nCell;                    // 0x04
};
struct D2TransmuteStrc
{
    unsigned char nCmd;                     // 0x00
    int nBox;                               // 0x01
    unsigned char nPage;                    // 0x05
    unsigned char nCell;                    // 0x06
    unsigned char nLast;                    // 0x07
    D2BoxItemStrc atItems[256];             // 0x08
};
#pragma pack(pop)
struct D2GameStrc
{
    char _unk0x000[0x106];
    GameVersion gameVersion;                // 0x106
};
struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2ItemPlaceStrc
{
    int nPage;                              // 0x00
    int n04;                                // 0x04
    D2ItemCellStrc tCell;                   // 0x08
    int n0C;                                // 0x0C

    D2ItemPlaceStrc();   // 0x0000000140A6A010
};
D2ItemPlaceStrc sub_0000000140A6A120(int nPage, D2ItemCellStrc tCell);   // 0x0000000140A6A120
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C664A0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_EquipCursorItem(UNIT*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C67340
// iblis: differs the records it takes are written out in this unit
void sub_0000000140BBFFF0(bool*);   // 0x0000000140BBFFF0
// iblis: differs the records it takes are written out in this unit
struct D2PlaceLess
{
    bool operator()(const D2ItemPlaceStrc& tFirst, const D2ItemPlaceStrc& tSecond) const;   // 0x0000000140CF9D80
};
struct D2RecipeItems
{
    int an00[12];                           // 0x00
};
struct D2OptionalInt
{
    char ab00[8];                           // 0x00

    ~D2OptionalInt();   // 0x0000000140446210
    bool has_value() const;   // 0x0000000140561820
    int& value();   // 0x00000001405628F0
};
D2OptionalInt sub_0000000140DB2610(D2GameStrc* ptGame, UNIT* hPlayer, D2RecipeItems* ptItems);   // 0x0000000140DB2610
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DB3170(D2GameStrc* ptGame, UNIT* hPlayer, D2RecipeStrc* ptRecipe, D2RecipeItems* ptItems);   // 0x0000000140DB3170
// iblis: differs the records it takes are written out in this unit

int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
D2ItemCellStrc sub_0000000140CCD4F0(unsigned char);   // 0x0000000140CCD4F0
// iblis: differs the records it takes are written out in this unit
UNIT* INVENTORY_GetFirstItem(void*);   // 0x0000000140A6F520
// iblis: differs the records it takes are written out in this unit
UNIT* ItemGetNextItem(UNIT*);   // 0x0000000140A72320
// iblis: differs the records it takes are written out in this unit
int UnitGetMode(UNIT*);   // 0x00000001409F3EF0
// iblis: differs the records it takes are written out in this unit
unsigned char ItemGetInvPage(UNIT*);   // 0x0000000140A43D20
int sub_0000000140CCD530(unsigned int);   // 0x0000000140CCD530
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B99950(D2GameStrc*);   // 0x0000000140B99950
// iblis: differs the records it takes are written out in this unit
D2RecipeStrc* sub_0000000140B53F90(unsigned char, int);   // 0x0000000140B53F90
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CDB660
int sub_0000000140CDB660_Transmute(D2GameStrc* ptGame, UNIT* hPlayer, const D2TransmuteStrc* ptCommand, bool bKeep)
{
    int anItems[257];
    D2ItemPlaceStrc atPlaces[257];
    unsigned long long nItems = 0;
#line 4474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (UnitIsDead(hPlayer) || StatsGetState_1409D1C80(hPlayer, 54) || INVENTORYGetHandItem(UNITS_GetInventory(hPlayer, __FILE__, __LINE__)))
        return 1;
    D2PlaceLess tLess = {};
    const unsigned long long nCount = (unsigned long long)ptCommand->nLast + 1;
    for (; nItems < nCount; nItems++)
    {
        atPlaces[nItems] = sub_0000000140A6A120(3, sub_0000000140CCD4F0(ptCommand->atItems[nItems].nCell));
        anItems[nItems] = ptCommand->atItems[nItems].nItem;
        if (nItems && !tLess(atPlaces[nItems - 1], atPlaces[nItems]))
            return 1;
    }
    unsigned long long nInBox = 0;
#line 4487 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    for (UNIT* hItem = INVENTORY_GetFirstItem(UNITS_GetInventory(hPlayer, __FILE__, __LINE__)); hItem; hItem = ItemGetNextItem(hItem))
    {
        if (UnitGetMode(hItem) == 0 && ItemGetInvPage(hItem) == 3)
            nInBox++;
    }
    if (nInBox != nItems)
        return 1;
    atPlaces[nItems] = sub_0000000140A6A120(sub_0000000140CCD530(ptCommand->nPage), sub_0000000140CCD4F0(ptCommand->nCell));
    anItems[nItems] = ptCommand->nBox;
    nItems++;
    if (!ITEMMODE_MoveItems(hPlayer, atPlaces, nullptr, anItems, nullptr, nItems, 0, false))
        return 1;
    if (UnitGetItemCode(SUNIT_GetServerUnit(ptGame, 4, ptCommand->nBox)) != ' xob')
        return 1;
    D2RecipeItems tItems;
    D2OptionalInt tRecipe = sub_0000000140DB2610(ptGame, hPlayer, &tItems);
    if (!tRecipe.has_value())
        return 1;
    if (!bKeep)
    {
        if (!ITEMMODE_MoveItems(hPlayer, nullptr, atPlaces, nullptr, anItems, 0, nItems - 1, false))
            return 1;
        sub_0000000140B99950(ptGame);
        bool added = ITEMMODE_EquipCursorItem(hPlayer, atPlaces, anItems, nItems - 1, false);
#line 4514 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
        D2_ASSERT(added);
        if (false)
            sub_0000000140BBFFF0(&added);
        return 4;
    }
    sub_0000000140DB3170(ptGame, hPlayer, sub_0000000140B53F90((unsigned char)ptGame->gameVersion, tRecipe.value()), &tItems);
    return 0;
}
