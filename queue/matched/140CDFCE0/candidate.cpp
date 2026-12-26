// Handles a client that takes items out of his belt: the first goes to his hand, those that slide down get their new places.
#include "D2Assert.h"
#include <cstring>

struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
#include <string.h>
#pragma pack(push, 1)
struct D2BeltMoveStrc
{
    int nItem;                              // 0x00
    unsigned char nFrom;                    // 0x04
    unsigned char nTo;                      // 0x05
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2CommandStrc
{
    unsigned char nCmd;                     // 0x00
    int nItem;                              // 0x01
    unsigned char nSlot;                    // 0x05
    D2BeltMoveStrc atMoves[3];              // 0x06
};
#pragma pack(pop)
struct D2BeltItemsStrc
{
    int anItems[4];                         // 0x00
};
struct D2ItemPlaceStrc
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C

    D2ItemPlaceStrc();   // 0x0000000140A6A010
    D2ItemPlaceStrc(unsigned short nCell);   // 0x0000000140A6A0C0
};
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C664A0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
struct D2FindError
{
    void* ap00[3];                          // 0x00

    D2FindError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D024B0
};
int sub_0000000140D2F390(const D2FindError& tError);   // 0x0000000140D2F390
// iblis: differs the records it takes are written out in this unit
struct D2MoveError
{
    void* ap00[3];                          // 0x00

    D2MoveError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2CommandStrc& command);   // 0x0000000140D059A0
};
int sub_0000000140D4C0B0(const D2MoveError& tError);   // 0x0000000140D4C0B0
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140CFB680(UNIT*, D2CommandStrc*, unsigned long long*, int*, D2ItemPlaceStrc*, D2ItemPlaceStrc*);   // 0x0000000140CFB680
// iblis: differs the records it takes are written out in this unit

UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
void ItemSetSavedBodyLoc(UNIT*, int);   // 0x0000000140A43F70
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, int);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860

// 0x0000000140CDFCE0
int Handle_CCMD_REMOVEITEMBELT(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 5189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    unsigned long long nItems = 0;
    D2BeltItemsStrc tItems;
    D2ItemPlaceStrc atFrom[4];
    D2ItemPlaceStrc atTo[4];
    if (!sub_0000000140CFB680(hPlayer, &command, &nItems, tItems.anItems, atFrom, atTo))
        return sub_0000000140D2F390(D2FindError(ptGame, hPlayer, command));
    if (!sub_0000000140C664A0(hPlayer, atFrom, atTo, tItems.anItems, nItems, false))
        return sub_0000000140D4C0B0(D2MoveError(ptGame, hPlayer, command));
    UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, tItems.anItems[0]);
    ItemSetSavedBodyLoc(hItem, (unsigned short)atFrom[0].n08);
    sub_0000000140DD98E0(ptGame, hPlayer, hItem, 0, 0x800, atTo[0].n00, atTo[0].n04, atTo[0].n0C, atFrom[0].n08);
    ItemSetSavedBodyLoc(hItem, 0);
    for (unsigned long long i = 1; i < nItems; i++)
    {
        UNIT* hMoved = SUNIT_GetServerUnit(ptGame, 4, tItems.anItems[i]);
        ItemSetFlags(hMoved, 0x400, 1);
        ItemSetFlags(hMoved, 0x4000, 0);
        sub_0000000140DD98E0(ptGame, hPlayer, hMoved, 1, 0, atTo[i].n00, atTo[i].n04, atTo[i].n0C, atTo[i].n08);
    }
    UNITS_RefreshInventory(hPlayer, 1);
    return 0;
}
