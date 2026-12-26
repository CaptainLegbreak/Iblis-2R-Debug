// Handles a client that changes to his other pair of weapons: checks that both sides agree on what he wears, moves the four items, and gives him the skills of that side.
#include "D2Assert.h"
#include <cstring>

struct D2InventoryStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct UNIT;
// iblis: std:c++17
#include <string.h>
struct D2ClientStrc;
enum class GameVersion : unsigned char;
struct D2GameStrc
{
    char _unk0x000[0x106];
    GameVersion gameVersion;                // 0x106
};
struct D2PlayerDataStrc
{
    char _unk0x000[0xC4];
    int nC4;                        // 0x0C4
    int nLeftSkill;                         // 0x0C8
    int nCC;                         // 0x0CC
    int nLeftItem;                          // 0x0D0
};
#pragma pack(push, 1)
struct D2CommandStrc
{
    unsigned char nCmd;                     // 0x00
    int nLeft;                              // 0x01
    int nRight;                             // 0x05
    int nOtherLeft;                         // 0x09
    int nOtherRight;                        // 0x0D
    int nLeftItem;                          // 0x11
    int nCC;                         // 0x15
    unsigned short nLeftSkill;              // 0x19
    unsigned short nC4;             // 0x1B
    bool bOther;                            // 0x1D
};
#pragma pack(pop)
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
    D2ItemPlaceStrc(int nBodyLoc);   // 0x0000000140A6A060
};
bool sub_0000000140C664A0(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C664A0
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_MoveItems(UNIT*, D2ItemPlaceStrc*, D2ItemPlaceStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
// iblis: differs the records it takes are written out in this unit
bool ITEMMODE_EquipCursorItem(UNIT*, D2ItemPlaceStrc*, int*, unsigned long long, bool);   // 0x0000000140C67340
// iblis: differs the records it takes are written out in this unit
struct D2VersionError
{
    void* ap00[2];                          // 0x00

    D2VersionError(D2GameStrc*& ptGame, UNIT*& hPlayer);   // 0x0000000140D054F0
};
int sub_0000000140D48D80(const D2VersionError& tError);   // 0x0000000140D48D80
struct D2DeadError
{
    void* ap00[2];                          // 0x00

    D2DeadError(D2GameStrc*& ptGame, UNIT*& hPlayer);   // 0x0000000140CFE950
};
int sub_0000000140D0EF40(const D2DeadError& tError);   // 0x0000000140D0EF40
struct D2BusyError
{
    void* ap00[2];                          // 0x00

    D2BusyError(D2GameStrc*& ptGame, UNIT*& hPlayer);   // 0x0000000140CFEFB0
};
int sub_0000000140D12380(const D2BusyError& tError);   // 0x0000000140D12380
struct D2StateError
{
    void* ap00[2];                          // 0x00

    D2StateError(D2GameStrc*& ptGame, UNIT*& hPlayer);   // 0x0000000140CFE6E0
};
int sub_0000000140D0E0C0(const D2StateError& tError);   // 0x0000000140D0E0C0
// iblis: differs the records it takes are written out in this unit
struct D2SideError
{
    void* ap00[4];                          // 0x00

    D2SideError(D2GameStrc*& ptGame, UNIT*& hPlayer, bool& bOther, D2CommandStrc& command);   // 0x0000000140D06E60
};
int sub_0000000140D57C20(const D2SideError& tError);   // 0x0000000140D57C20
// iblis: differs the records it takes are written out in this unit
struct D2LeftError
{
    void* ap00[4];                          // 0x00

    D2LeftError(D2GameStrc*& ptGame, UNIT*& hPlayer, UNIT*& hItem, D2CommandStrc& command);   // 0x0000000140D050A0
};
int sub_0000000140D46870(const D2LeftError& tError);   // 0x0000000140D46870
// iblis: differs the records it takes are written out in this unit
struct D2RightError
{
    void* ap00[4];                          // 0x00

    D2RightError(D2GameStrc*& ptGame, UNIT*& hPlayer, UNIT*& hItem, D2CommandStrc& command);   // 0x0000000140D05E10
};
int sub_0000000140D4EA40(const D2RightError& tError);   // 0x0000000140D4EA40
// iblis: differs the records it takes are written out in this unit
struct D2OtherLeftError
{
    void* ap00[4];                          // 0x00

    D2OtherLeftError(D2GameStrc*& ptGame, UNIT*& hPlayer, UNIT*& hItem, D2CommandStrc& command);   // 0x0000000140D012A0
};
int sub_0000000140D257F0(const D2OtherLeftError& tError);   // 0x0000000140D257F0
// iblis: differs the records it takes are written out in this unit
struct D2OtherRightError
{
    void* ap00[4];                          // 0x00

    D2OtherRightError(D2GameStrc*& ptGame, UNIT*& hPlayer, UNIT*& hItem, D2CommandStrc& command);   // 0x0000000140D01C40
};
int sub_0000000140D2AFB0(const D2OtherRightError& tError);   // 0x0000000140D2AFB0
// iblis: differs the records it takes are written out in this unit
struct D2LeftSkillError
{
    void* ap00[4];                          // 0x00

    D2LeftSkillError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2SkillStrc*& ptSkill, D2CommandStrc& command);   // 0x0000000140D05BC0
};
int sub_0000000140D4D4F0(const D2LeftSkillError& tError);   // 0x0000000140D4D4F0
// iblis: differs the records it takes are written out in this unit
struct D2RightSkillError
{
    void* ap00[4];                          // 0x00

    D2RightSkillError(D2GameStrc*& ptGame, UNIT*& hPlayer, D2SkillStrc*& ptSkill, D2CommandStrc& command);   // 0x0000000140D07200
};
int sub_0000000140D59C00(const D2RightSkillError& tError);   // 0x0000000140D59C00
// iblis: differs the records it takes are written out in this unit
struct D2MoveError
{
    void* ap00[2];                          // 0x00

    D2MoveError(D2GameStrc*& ptGame, UNIT*& hPlayer);   // 0x0000000140D072D0
};
int sub_0000000140D5A340(const D2MoveError& tError);   // 0x0000000140D5A340

int UnitIsDead(UNIT*);   // 0x00000001409F67C0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the records it takes are written out in this unit
bool ClientGetSwitchWeapon(D2ClientStrc*);   // 0x0000000140C83770
// iblis: differs the records it takes are written out in this unit
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
UNIT* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
// iblis: differs the records it takes are written out in this unit
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
D2SkillStrc* sub_00000001409D4920(D2SkillListStrc*);   // 0x00000001409D4920
// iblis: differs the records it takes are written out in this unit
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
int SkillsGetItemId(D2SkillStrc*);   // 0x00000001409D51D0
// iblis: differs the records it takes are written out in this unit
int sub_00000001409D54B0(D2SkillStrc*, const char*, int);   // 0x00000001409D54B0
// iblis: differs the records it takes are written out in this unit
D2SkillStrc* sub_00000001409D4970(D2SkillListStrc*);   // 0x00000001409D4970
// iblis: differs the records it takes are written out in this unit
void UNITS_GetSwitchLeftSkillDataResetLeftSkill(UNIT*, int*, int*);   // 0x00000001409FED80
void UNITS_GetSwitchRightSkillDataResetRightSkill(UNIT*, int*, int*);   // 0x00000001409FECB0
void UNITS_InitSwitchRightSkill(UNIT*);   // 0x00000001409FE9B0
void UNITS_InitSwitchLeftSkill(UNIT*);   // 0x00000001409FEA80
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DD98E0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc);   // 0x0000000140DD98E0
// iblis: differs the records it takes are written out in this unit
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860
void ClientSetWeaponSwitch(D2ClientStrc*, bool);   // 0x0000000140C837A0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140C7CDC0(D2ClientStrc*);   // 0x0000000140C7CDC0
D2SkillStrc* sub_00000001409D4A50(UNIT*, int, int);   // 0x00000001409D4A50
// iblis: differs the records it takes are written out in this unit
bool sub_00000001409D5A90(UNIT*, D2SkillStrc*);   // 0x00000001409D5A90
// iblis: differs the records it takes are written out in this unit
int sub_0000000140BEF420(UNIT*, int, int);   // 0x0000000140BEF420
void D2GAME_AssignSkill(UNIT*, int, int, int);   // 0x0000000140BEF0B0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CCBCA0(UNIT*);   // 0x0000000140CCBCA0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CE9400
int Handle_CCMD_WEAPONSWAP(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int len)
{
    D2CommandStrc command;
#line 7093 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(len == sizeof(command));
    memcpy(&command, pData, len);
    unsigned long long nItems = 0;
    int anItems[4];
    D2ItemPlaceStrc atFrom[4];
    D2ItemPlaceStrc atTo[4];
    if (ptGame->gameVersion == (GameVersion)1)
        return sub_0000000140D48D80(D2VersionError(ptGame, hPlayer));
    if (UnitIsDead(hPlayer))
        return sub_0000000140D0EF40(D2DeadError(ptGame, hPlayer));
    if (UNITS_GetUsedSkill(hPlayer))
        return sub_0000000140D12380(D2BusyError(ptGame, hPlayer));
    if (StatsGetState_1409D1C80(hPlayer, 54))
        return sub_0000000140D0E0C0(D2StateError(ptGame, hPlayer));
    bool bOther = ClientGetSwitchWeapon(UnitGetClient(hPlayer));
    if (bOther != command.bOther)
        return sub_0000000140D57C20(D2SideError(ptGame, hPlayer, bOther, command));
#line 7117 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    UNIT* hLeft = sub_0000000140A6C8B0(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), 5);
#line 7117 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if ((!hLeft && command.nLeft != -1) || (hLeft && command.nLeft != UnitGetIdEx(hLeft, __FILE__, __LINE__)))
        return sub_0000000140D46870(D2LeftError(ptGame, hPlayer, hLeft, command));
#line 7120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    UNIT* hRight = sub_0000000140A6C8B0(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), 4);
#line 7120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if ((!hRight && command.nRight != -1) || (hRight && command.nRight != UnitGetIdEx(hRight, __FILE__, __LINE__)))
        return sub_0000000140D4EA40(D2RightError(ptGame, hPlayer, hRight, command));
#line 7123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    UNIT* hOtherLeft = sub_0000000140A6C8B0(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), 12);
#line 7123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if ((!hOtherLeft && command.nOtherLeft != -1) || (hOtherLeft && command.nOtherLeft != UnitGetIdEx(hOtherLeft, __FILE__, __LINE__)))
        return sub_0000000140D257F0(D2OtherLeftError(ptGame, hPlayer, hOtherLeft, command));
#line 7126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    UNIT* hOtherRight = sub_0000000140A6C8B0(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), 11);
#line 7126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if ((!hOtherRight && command.nOtherRight != -1) || (hOtherRight && command.nOtherRight != UnitGetIdEx(hOtherRight, __FILE__, __LINE__)))
        return sub_0000000140D2AFB0(D2OtherRightError(ptGame, hPlayer, hOtherRight, command));
#line 7129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2SkillStrc* ptLeft = sub_00000001409D4920(UNITS_GetSkillList(hPlayer));
#line 7129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (SkillsGetItemId(ptLeft) != command.nLeftItem || sub_00000001409D54B0(ptLeft, __FILE__, __LINE__) != command.nLeftSkill)
        return sub_0000000140D4D4F0(D2LeftSkillError(ptGame, hPlayer, ptLeft, command));
#line 7132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2SkillStrc* ptRight = sub_00000001409D4970(UNITS_GetSkillList(hPlayer));
#line 7132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    if (SkillsGetItemId(ptRight) != command.nCC || sub_00000001409D54B0(ptRight, __FILE__, __LINE__) != command.nC4)
        return sub_0000000140D59C00(D2RightSkillError(ptGame, hPlayer, ptRight, command));
    if (command.nLeft != -1)
    {
        anItems[nItems] = command.nLeft;
        atFrom[nItems] = D2ItemPlaceStrc(5);
        atTo[nItems] = D2ItemPlaceStrc(12);
        nItems = nItems + 1;
    }
    if (command.nRight != -1)
    {
        anItems[nItems] = command.nRight;
        atFrom[nItems] = D2ItemPlaceStrc(4);
        atTo[nItems] = D2ItemPlaceStrc(11);
        nItems = nItems + 1;
    }
    if (command.nOtherLeft != -1)
    {
        anItems[nItems] = command.nOtherLeft;
        atFrom[nItems] = D2ItemPlaceStrc(12);
        atTo[nItems] = D2ItemPlaceStrc(5);
        nItems = nItems + 1;
    }
    if (command.nOtherRight != -1)
    {
        anItems[nItems] = command.nOtherRight;
        atFrom[nItems] = D2ItemPlaceStrc(11);
        atTo[nItems] = D2ItemPlaceStrc(4);
        nItems = nItems + 1;
    }
    int nLeftSkill = 0;
    int nC4 = 0;
    int nLeftItem = -1;
    int nCC = -1;
    UNITS_GetSwitchLeftSkillDataResetLeftSkill(hPlayer, &nLeftSkill, &nLeftItem);
    UNITS_GetSwitchRightSkillDataResetRightSkill(hPlayer, &nC4, &nCC);
    UNITS_InitSwitchRightSkill(hPlayer);
    UNITS_InitSwitchLeftSkill(hPlayer);
    if (nItems && !sub_0000000140C664A0(hPlayer, atFrom, atTo, anItems, nItems, false))
    {
        D2PlayerDataStrc* ptData = UnitGetPlayerInfo(hPlayer);
        ptData->nLeftSkill = nLeftSkill;
        ptData->nLeftItem = nLeftItem;
        ptData->nC4 = nC4;
        ptData->nCC = nCC;
        return sub_0000000140D5A340(D2MoveError(ptGame, hPlayer));
    }
    for (unsigned long long i = 0; i < nItems; i++)
    {
        UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, anItems[i]);
        ItemSetFlags(hItem, 0x4000, 0);
        int nFlags = 1;
        nFlags |= atTo[i].n0C < 11 ? 64 : 128;
        sub_0000000140DD98E0(ptGame, hPlayer, hItem, nFlags, 0x200000, atTo[i].nPage, atTo[i].n04, atTo[i].n0C, atTo[i].tCell);
    }
    if (nItems)
        UNITS_RefreshInventory(hPlayer, 1);
    ClientSetWeaponSwitch(UnitGetClient(hPlayer), !command.bOther ? true : false);
    sub_0000000140C7CDC0(UnitGetClient(hPlayer));
    D2SkillStrc* ptNewLeft = sub_00000001409D4A50(hPlayer, nLeftSkill, nLeftItem);
    if (sub_00000001409D5A90(hPlayer, ptNewLeft) && sub_0000000140BEF420(hPlayer, 1, nLeftSkill))
        D2GAME_AssignSkill(hPlayer, 1, nLeftSkill, nLeftItem);
    D2SkillStrc* ptNewRight = sub_00000001409D4A50(hPlayer, nC4, nCC);
    if (sub_00000001409D5A90(hPlayer, ptNewRight) && sub_0000000140BEF420(hPlayer, 0, nC4))
        D2GAME_AssignSkill(hPlayer, 0, nC4, nCC);
    sub_0000000140CCBCA0(hPlayer);
    return 0;
}
