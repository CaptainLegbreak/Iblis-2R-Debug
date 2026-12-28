// Takes every copy of a quest's item away from a player, from his corpses too.
#include "D2Assert.h"

struct D2ClientStrc;
struct Object_1409F4B40;
// iblis: std:c++17
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char nDifficulty;              // 0x104
};
struct D2ItemPlaceStrc
{
    int nPlace;                             // 0x00
    int nInventory;                         // 0x04
    int nXY;                                // 0x08
    int nBodyLoc;                           // 0x0C

    D2ItemPlaceStrc(UNIT* hItem);   // 0x0000000140A6A180
};
struct D2QuestDifficultyStrc
{
    unsigned char nValue;                   // 0x00
    unsigned char bValue;                   // 0x01

    D2QuestDifficultyStrc(const D2QuestDifficultyStrc& tOther);
    ~D2QuestDifficultyStrc();   // 0x0000000140DA5310
    unsigned char GetOr(unsigned char& nDefault);   // 0x0000000140DA5290
};

UNIT* sub_0000000140C087C0(void*, int, unsigned char);   // 0x0000000140C087C0
// iblis: differs the records it takes are written out in this unit
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
bool sub_0000000140C66C50(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void ItemSetItemCell(UNIT*, unsigned char);   // 0x0000000140A44100
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0
void ItemSetSavedBodyLoc(UNIT*, int);   // 0x0000000140A43F70
void sub_0000000140C7D2F0(void*, UNIT*);   // 0x0000000140C7D2F0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860
void* INVENTORY_GetFirstCorpse(void*);   // 0x0000000140A70A30
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140A72870(void*);   // 0x0000000140A72870
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140A728E0(void*);   // 0x0000000140A728E0

// 0x0000000140D9FA30
void QUESTS_DeleteItem(D2GameStrc* ptGame, UNIT* hPlayer, int dwCode, D2QuestDifficultyStrc tDifficulty)
{
#line 1235 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    while (UNIT* hItem = sub_0000000140C087C0(UNITS_GetInventory((Object_1409F4B40 *)hPlayer, __FILE__, __LINE__), dwCode, tDifficulty.GetOr(ptGame->nDifficulty)))
    {
        D2ItemPlaceStrc tPlace(hItem);
#line 1239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        int nItemGUID = UnitGetIdEx(hItem, __FILE__, __LINE__);
        bool success = sub_0000000140C66C50(hPlayer, nullptr, &tPlace, nullptr, &nItemGUID, nullptr, (void*)1, 1);
#line 1241 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        D2_ASSERT(success);
        if (0)
            sub_0000000140BBFFF0(&success);
        switch (tPlace.nPlace)
        {
        case 0:
            ItemSetItemCell(hItem, tPlace.nInventory);
            sub_0000000140DD98E0(ptGame, hPlayer, hItem, 32, 4, tPlace.nPlace, tPlace.nInventory, tPlace.nBodyLoc, tPlace.nXY);
            ItemSetItemCell(hItem, 0);
            break;
        case 2:
            ItemSetSavedBodyLoc(hItem, (unsigned short)tPlace.nXY);
            sub_0000000140DD98E0(ptGame, hPlayer, hItem, 32, 0x800, tPlace.nPlace, tPlace.nInventory, tPlace.nBodyLoc, tPlace.nXY);
            ItemSetSavedBodyLoc(hItem, 0);
            break;
        case 4:
            sub_0000000140C7D2F0(UnitGetClient(hPlayer), hPlayer);
            break;
        case 1:
            sub_0000000140DD98E0(ptGame, hPlayer, hItem, 32, 16, tPlace.nPlace, tPlace.nInventory, tPlace.nBodyLoc, tPlace.nXY);
            break;
        }
        ITEMS_RemoveFromAllPlayers(ptGame, hItem);
        UNITS_RefreshInventory(hPlayer, 1);
    }
#line 1265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    for (void* ptCorpse = INVENTORY_GetFirstCorpse(UNITS_GetInventory((Object_1409F4B40 *)hPlayer, __FILE__, __LINE__)); ptCorpse; ptCorpse = sub_0000000140A72870(ptCorpse))
    {
        UNIT* hCorpse = SUNIT_GetServerUnit(SUNIT_GetGameFromUnit(hPlayer), 0, sub_0000000140A728E0(ptCorpse));
#line 1268 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        while (UNIT* hItem = sub_0000000140C087C0(UNITS_GetInventory((Object_1409F4B40 *)hCorpse, __FILE__, __LINE__), dwCode, tDifficulty.GetOr(ptGame->nDifficulty)))
        {
            D2ItemPlaceStrc tPlace(hItem);
#line 1272 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
            int nItemGUID = UnitGetIdEx(hItem, __FILE__, __LINE__);
            bool success = sub_0000000140C66C50(hCorpse, nullptr, &tPlace, nullptr, &nItemGUID, nullptr, (void*)1, 1);
#line 1274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
            D2_ASSERT(success);
            if (0)
                sub_0000000140BBFFF0(&success);
            ITEMS_RemoveFromAllPlayers(ptGame, hItem);
            UNITS_RefreshInventory(hCorpse, 1);
        }
    }
}
