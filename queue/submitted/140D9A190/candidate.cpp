// Finds the undead that jump out of the graves of a level, and remembers them for it.
struct D2SeedStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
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
struct D2ObjectControlStrc
{
    char _unk0x000[0x1C];
    short nTrapMonsterId;                   // 0x01C
};

int RoomGetLevelID(void*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
D2ObjectControlStrc* sub_0000000140D99CE0(D2GameStrc*, int);   // 0x0000000140D99CE0
// iblis: differs the records it takes are written out in this unit
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
D2MonsterRegionStrc* MonsterRegion_GetByLevelId(D2MonsterRegionStrc**, int);   // 0x0000000140D89DA0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140D9A190
unsigned short OBJRGN_GetTrapMonsterId(D2ObjectParamStrc* pObjectParam)
{
    int nLevelId = RoomGetLevelID(UnitGetRoom(pObjectParam->hObject));
    unsigned char nAct = DrlgGetActNum(pObjectParam->ptGame->gameVersion, nLevelId);
    unsigned char nVersion = pObjectParam->ptGame->gameVersion;
    D2ObjectControlStrc* ptControl = sub_0000000140D99CE0(pObjectParam->ptGame, nLevelId);
    if (ptControl->nTrapMonsterId < 0 || ptControl->nTrapMonsterId >= DataTablesGetMonsterCount(nVersion))
    {
        int nFamilies = 1;
        short anAct1Families[1] = { 5 };
        short anAct2Families[1] = { 96 };
        short anGhosts[6] = { 0, 170, 274, 379, 383, 387 };
        short* pnFamilies = anAct1Families;
        if (nAct == 1)
        {
            pnFamilies = anAct2Families;
            nFamilies = 1;
        }
        D2MonsterRegionStrc* ptRegion = MonsterRegion_GetByLevelId(&pObjectParam->ptGame->aptMonsterRegions[0], nLevelId);
        ptControl->nTrapMonsterId = 234;
        for (int i = 0; i < ptRegion->nMonsters; ++i)
        {
            int j;
            for (j = 0; j < nFamilies; ++j)
            {
                if (ptRegion->atMonsters[i].nMonsterId >= pnFamilies[j] && ptRegion->atMonsters[i].nMonsterId < pnFamilies[j] + 5)
                {
                    ptControl->nTrapMonsterId = pnFamilies[j];
                    return ptControl->nTrapMonsterId;
                }
            }
            for (j = 0; j < 6; ++j)
            {
                if (ptRegion->atMonsters[i].nMonsterId >= anGhosts[j] && ptRegion->atMonsters[i].nMonsterId < anGhosts[j] + 4)
                {
                    ptControl->nTrapMonsterId = anGhosts[j];
                    return ptControl->nTrapMonsterId;
                }
            }
        }
    }
    return ptControl->nTrapMonsterId;
}
