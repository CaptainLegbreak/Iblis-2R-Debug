// Puts a chest by a room's other objects: which one it is goes by the act and the level.
#include "D2Assert.h"

struct D2SeedStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
int RoomGetLevelID(void*);   // 0x000000014090C630
D2SeedStrc* OBJRGN_GetObjectControlFromGame(D2GameStrc*, ROOM*);   // 0x0000000140D99D20
// iblis: differs the records it takes are written out in this unit
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
UNIT* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, ROOM*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the records it takes are written out in this unit

// 0x0000000140D93520
UNIT* OBJECTS_SpawnActChest(D2GameStrc* ptGame, ROOM* hRoom, int nWantedId, int nX, int nY)
{
    unsigned char nAct = DrlgGetActNum(ptGame->gameVersion, RoomGetLevelID(hRoom));
    D2SeedStrc* pSeed = OBJRGN_GetObjectControlFromGame(ptGame, hRoom);
    int nLevelId = RoomGetLevelID(hRoom);
    int nObjectId;
    switch (nAct)
    {
    case 0:
    default:
    {
        int anAct1[13] = { 5, 6, 139, 140, 141, 144, 176, 177, 198, 240, 241, 242, 243 };
        nObjectId = anAct1[sub_0000000140491090(pSeed, 13)];
        break;
    }
    case 1:
        if (nLevelId == 74)
        {
            int anArcane[4] = { 387, 389, 390, 391 };
            nObjectId = anArcane[sub_0000000140491090(pSeed, 4)];
        }
        else
        {
            int anAct2[2] = { 87, 88 };
            nObjectId = anAct2[sub_0000000140491090(pSeed, 2)];
        }
        break;
    case 2:
        if (nLevelId == 83)
        {
            int anTravincal[4] = { 329, 330, 331, 332 };
            nObjectId = anTravincal[sub_0000000140491090(pSeed, 4)];
        }
        else
        {
            int anAct3[2] = { 181, 183 };
            nObjectId = anAct3[sub_0000000140491090(pSeed, 2)];
        }
        break;
    }
    if (nWantedId == 371)
        nObjectId = 371;
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT(hRoom);
    return sub_0000000140C98E50(2, nObjectId, nX, nY, ptGame, hRoom, 1, 0, 0, nullptr);
}
