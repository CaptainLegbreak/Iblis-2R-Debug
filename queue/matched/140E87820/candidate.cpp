// Opens a chest a player used; now and then a group of the level's champions comes with it, and it may have a trap.
struct D2CoordStrc;
struct D2SeedStrc;
struct Game;
struct ROOM;
struct UNIT;
struct Unit;
// iblis: std:c++17
enum D2ObjectMode
{
    OBJECT_MODE_NEUTRAL = 0,
    OBJECT_MODE_OPERATING = 1,
    OBJECT_MODE_OPENED = 2
};
struct D2MonsterRegionStrc;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
    char _unk0x174[0x64];
    D2MonsterRegionStrc* aptMonsterRegions[1];// 0x1D8
};
struct D2ObjectsTxt
{
    char _unk0x000[0x90];
    int nSizeX;                             // 0x090
    int nSizeY;                             // 0x094
    unsigned int dwFrameCnt[8];             // 0x098
    char _unk0x0B8[0x11];
    unsigned char bNoAnimation;             // 0x0C9
    char _unk0x0CA[0x34];
    unsigned char abOperable[8];            // 0x0FE
    char _unk0x106[0x2E];
    int anParams[8];                        // 0x134
};
struct D2ObjectParamStrc
{
    D2GameStrc* ptGame;                     // 0x000
    UNIT* hObject;                          // 0x008
    UNIT* hPlayer;                          // 0x010
    D2SeedStrc* pSeed;                      // 0x018
    int nObjectId;                          // 0x020
};
struct D2RegionMonsterStrc
{
    short nMonsterId;                       // 0x00
    char _unk0x02[0x32];
};
struct D2MonsterRegionStrc
{
    char _unk0x000[0x10];
    unsigned char nMonsters;                // 0x010
    char _unk0x011[0x3];
    D2RegionMonsterStrc atMonsters[1];      // 0x014
};
struct D2MayBeUniqueStrc
{
    D2ObjectParamStrc** ppObjectParam;      // 0x00

    D2MayBeUniqueStrc(D2ObjectParamStrc*& pParam);   // 0x0000000140E8DB90
};
D2RegionMonsterStrc* sub_0000000140E8DAE0(D2RegionMonsterStrc* atMonsters);   // 0x0000000140E8DAE0
D2RegionMonsterStrc* sub_0000000140E8DAF0(D2RegionMonsterStrc* ptFirst, D2RegionMonsterStrc* ptEnd, D2MayBeUniqueStrc tMayBe);   // 0x0000000140E8DAF0
// iblis: differs the records it takes are written out in this unit
D2RegionMonsterStrc* sub_0000000140E8DB60(D2RegionMonsterStrc* ptFirst, int nCount);   // 0x0000000140E8DB60

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
UNIT* OBJMODE_DropFromChestTCWithQuality(D2ObjectParamStrc*, int);   // 0x0000000140E81E00
// iblis: differs the records it takes are written out in this unit
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
D2ObjectsTxt* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the records it takes are written out in this unit
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
unsigned int sub_0000000140A3ED60(D2SeedStrc*, int);   // 0x0000000140A3ED60
// iblis: differs the records it takes are written out in this unit
D2MonsterRegionStrc* MonsterRegion_GetByLevelId(D2MonsterRegionStrc**, int);   // 0x0000000140D89DA0
// iblis: differs the records it takes are written out in this unit
int RoomGetLevelID(void*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* MONSTERUNIQUE_SpawnRandomUnique(D2GameStrc*, ROOM*, D2CoordStrc*, int, int, unsigned short, unsigned short, int, unsigned short);   // 0x0000000140CA8C80
void D2GAME_SetTrapCallback(D2ObjectParamStrc*, unsigned char);   // 0x0000000140E881B0
unsigned char sub_00000001409F4EF0(UNIT*);   // 0x00000001409F4EF0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140E87820
int OBJECTS_OperateFunction_ChestWithUnique(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    if (!OBJMODE_DropFromChestTCWithQuality(pObjectParam, 0))
        return 1;
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
    EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 1, 1 + pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    if (sub_0000000140A3ED60(pObjectParam->pSeed, 255) <= ptObjectsTxt->anParams[4])
    {
        D2MonsterRegionStrc* ptRegion = MonsterRegion_GetByLevelId(&pObjectParam->ptGame->aptMonsterRegions[0], RoomGetLevelID(UnitGetRoom(pObjectParam->hObject)));
        D2RegionMonsterStrc* ptFirst = sub_0000000140E8DAE0(ptRegion->atMonsters);
        D2RegionMonsterStrc* ptEnd = sub_0000000140E8DB60(ptFirst, ptRegion->nMonsters);
        D2RegionMonsterStrc* ptMonster = sub_0000000140E8DAF0(ptFirst, ptEnd, D2MayBeUniqueStrc(pObjectParam));
        if (ptMonster != ptEnd)
        {
            int nMonsterId = ptMonster->nMonsterId;
            MONSTERUNIQUE_SpawnRandomUnique(pObjectParam->ptGame, UnitGetRoom(pObjectParam->hObject), nullptr, nMonsterId, 1, 0, 0, 1, 0);
        }
    }
    D2GAME_SetTrapCallback(pObjectParam, sub_00000001409F4EF0(pObjectParam->hObject) & ~0x80);
    return 1;
}
