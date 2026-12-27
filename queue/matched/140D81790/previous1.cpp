// Makes the monsters again that were put away with a room.
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
    char _unk0x174[0x64];
    void* aptRegions[1];                    // 0x1D8
};
struct D2InactiveMonsterStrc;
struct D2ObjectDataStrc;
struct D2InactiveMonsterStrc
{
    int nX;                                 // 0x000
    int nY;                                 // 0x004
    int nClassId;                           // 0x008
    int nUnitGUID;                          // 0x00C
    unsigned int dwFlags;                   // 0x010
    unsigned int dwFlagsEx;                 // 0x014
    unsigned int dwTypeFlags;               // 0x018
    int nOwnerGUID;                         // 0x01C
    void* pMinionList;                      // 0x020
    char _unk0x028[0x8];
    int nCommand;                           // 0x030
    int nRegion;                            // 0x034
    unsigned short wNameSeed;               // 0x038
    unsigned char abUMods[9];               // 0x03A
    char _unk0x043[0x1];
    short wBossId;                          // 0x044
    char _unk0x046[0x2];
    int nExperience;                        // 0x048
    int nMaxLife;                           // 0x04C
    int nLife;                              // 0x050
    char _unk0x054[0x8];
    int nGameFrame;                         // 0x05C
    char tOverride[0x38];                   // 0x060
    char tComponents[0x10];                 // 0x098
    int nStat367;                           // 0x0A8
    char tRoom[0x24];                       // 0x0AC
    D2InactiveMonsterStrc* pNext;           // 0x0D0
};
struct D2UnitStrc
{
    int dwType;                             // 0x000
    int nClassId;                           // 0x004
    int dwId;                               // 0x008
    int nMode;                              // 0x00C
    D2ObjectDataStrc* pData;                // 0x010
    char _unk0x018[0x9C];
    unsigned char bB4;                      // 0x0B4
    char _unk0x0B5[0x6F];
    unsigned int dwFlags;                   // 0x124
    unsigned int dwFlagsEx;                 // 0x128
};
struct D2InactiveListStrc
{
    void* ap00[2];                          // 0x00
    D2InactiveMonsterStrc* pMonsters;       // 0x10
};
struct D2MonStatsTxt
{
    char _unk0x000[0x3C];
    unsigned char anFlags[4];               // 0x03C
};

D2InactiveListStrc* sub_0000000140D84110(D2GameStrc*, ROOM*, int);   // 0x0000000140D84110
// iblis: differs the records it takes are written out in this unit
int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_0000000140F26210(D2GameStrc*);   // 0x0000000140F26210
void sub_0000000140D83140(D2GameStrc*, D2InactiveMonsterStrc*);   // 0x0000000140D83140
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
void SUNIT_Restore(D2GameStrc*, UNIT*, ROOM*, int, int);   // 0x0000000140C9D2A0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CC4A10(D2GameStrc*, void*);   // 0x0000000140CC4A10
// iblis: differs the records it takes are written out in this unit
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
UNIT* sub_0000000140CA4310(D2GameStrc*, ROOM*, int, int, int, int, int, int, void*, unsigned short);   // 0x0000000140CA4310
// iblis: differs the records it takes are written out in this unit
void sub_0000000140D84790(D2GameStrc*, ROOM*, int, int, int, D2InactiveMonsterStrc*, int, int);   // 0x0000000140D84790
// iblis: differs the records it takes are written out in this unit
int sub_0000000140D8C3A0(D2GameStrc*, ROOM*, void*, int, int*, int*, int);   // 0x0000000140D8C3A0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140A36750(ROOM*, D2CoordStrc*, int, int, ROOM**);   // 0x0000000140A36750
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140CA8E80(D2GameStrc*, ROOM*, int, int, int, int, void*, unsigned short, bool, bool, bool, short, unsigned char*);   // 0x0000000140CA8E80
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140CA91B0(D2GameStrc*, ROOM*, int, int, int, int, void*, bool, unsigned char*);   // 0x0000000140CA91B0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CC4CD0(D2GameStrc*, UNIT*, int, int, int, int, void*);   // 0x0000000140CC4CD0
// iblis: differs the records it takes are written out in this unit
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CC00A0(D2GameStrc*, UNIT*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the records it takes are written out in this unit
void* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140D841C0(D2GameStrc*, UNIT*, D2InactiveMonsterStrc*);   // 0x0000000140D841C0
// iblis: differs the records it takes are written out in this unit
unsigned char* MONSTERUNIQUE_GetUMods(UNIT*);   // 0x0000000140A80730
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CA9D20(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CA9D20
// iblis: differs the records it takes are written out in this unit
void SUNIT_SetAlignment(UNIT*, unsigned char, int);   // 0x0000000140C9E540
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
void sub_00000001409F4550(UNIT*, int);   // 0x00000001409F4550
// iblis: differs the records it takes are written out in this unit
void sub_00000001409F45B0(UNIT*, int);   // 0x00000001409F45B0
// iblis: differs the records it takes are written out in this unit
void MonsterRegion_TransferOnMove(void*, int, int, int, int, int, UNIT*);   // 0x0000000140D8A0E0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140D81790
void SUNITINACTIVE_RestoreInactiveMonsters(D2GameStrc* ptGame, ROOM* hRoom)
{
    D2InactiveMonsterStrc* ptNext = nullptr;
    D2InactiveMonsterStrc* ptInactive = nullptr;
    D2InactiveListStrc* ptList = sub_0000000140D84110(ptGame, hRoom, 0);
    if (!ptList)
        return;
    ptNext = ptList->pMonsters;
    int bSanctuaryDone = 0;
    if (RoomGetLevelID(hRoom) == 108)
    {
        if (sub_0000000140F26210(ptGame))
            bSanctuaryDone = 1;
    }
    while (ptNext)
    {
        ptInactive = ptNext;
        ptNext = ptNext->pNext;
        short nClassId = ptInactive->nClassId;
        int nX = ptInactive->nX;
        int nY = ptInactive->nY;
        int nMode = 1;
        if (ptInactive->dwTypeFlags & 4)
        {
            nMode = 12;
        }
        else if (bSanctuaryDone && ptInactive->nClassId != 243)
        {
            sub_0000000140D83140(ptGame, ptInactive);
            continue;
        }
        UNIT* hUnit = nullptr;
        if (ptInactive->dwFlagsEx & 256)
        {
            hUnit = SUNIT_GetServerUnit(ptGame, 1, ptInactive->nUnitGUID);
            if (hUnit)
                SUNIT_Restore(ptGame, hUnit, hRoom, nX, nY);
            sub_0000000140CC4A10(ptGame, ptInactive->pMinionList);
            sub_0000000140D83140(ptGame, ptInactive);
            continue;
        }
        unsigned short wFlags = 0x462;
        if (ptInactive->dwTypeFlags & 64)
            wFlags |= 8;
        D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)sub_00000001403A85A0(ptGame->gameVersion, nClassId);
        if (ptMonStatsTxt->anFlags[1] & gdwBitMasks[6])
            wFlags |= 0x80;
        int nKind = 0;
        if (ptInactive->dwTypeFlags & 1)
            nKind = 1;
        if (ptInactive->dwTypeFlags & 32)
            nKind = 2;
        switch (nKind)
        {
        case 0:
        {
            void* ptOverride = &ptInactive->tOverride;
            hUnit = sub_0000000140CA4310(ptGame, hRoom, nX, nY, nClassId, nMode, ptInactive->nUnitGUID, -1, ptOverride, wFlags);
            if (hUnit)
                break;
            hUnit = sub_0000000140CA4310(ptGame, hRoom, nX, nY, nClassId, nMode, ptInactive->nUnitGUID, 5, ptOverride, wFlags);
            if (hUnit)
                break;
            sub_0000000140D84790(ptGame, hRoom, nKind, nX, nY, ptInactive, 1, 1);
            int nFreeX;
            int nFreeY;
            if (sub_0000000140D8C3A0(ptGame, hRoom, nullptr, nClassId, &nFreeX, &nFreeY, 0))
            {
                hUnit = sub_0000000140CA4310(ptGame, hRoom, nFreeX, nFreeY, nClassId, nMode, ptInactive->nUnitGUID, -1, ptOverride, wFlags);
                if (hUnit)
                    break;
            }
            sub_0000000140D84790(ptGame, hRoom, nKind, nX, nY, ptInactive, 2, 0);
            D2CoordStrc tCoords;
            tCoords.nX = nX;
            tCoords.nY = nY;
            ROOM* hFreeRoom;
            sub_0000000140A36750(hRoom, &tCoords, 1, 0x3C01, &hFreeRoom);
            if (hFreeRoom)
                hUnit = sub_0000000140CA4310(ptGame, hFreeRoom, tCoords.nX, tCoords.nY, nClassId, nMode, ptInactive->nUnitGUID, -1, ptOverride, wFlags);
            if (hUnit)
                break;
            sub_0000000140D84790(ptGame, hRoom, nKind, nX, nY, ptInactive, 3, 0);
            break;
        }
        case 1:
        {
            bool bFlag2 = ptInactive->dwTypeFlags & 2 ? true : false;
            bool bFlag800 = ptInactive->dwTypeFlags & 0x800 ? true : false;
            bool bFlag1000 = ptInactive->dwTypeFlags & 0x1000 ? true : false;
            hUnit = sub_0000000140CA8E80(ptGame, hRoom, nX, nY, nClassId, ptInactive->nUnitGUID, &ptInactive->tOverride, ptInactive->wNameSeed, bFlag2, bFlag800, bFlag1000, ptInactive->wBossId, ptInactive->abUMods);
            break;
        }
        case 2:
        {
            bool bFlag2000 = ptInactive->dwTypeFlags & 0x2000 ? true : false;
            hUnit = sub_0000000140CA91B0(ptGame, hRoom, nX, nY, nClassId, ptInactive->nUnitGUID, &ptInactive->tOverride, bFlag2000, ptInactive->abUMods);
            break;
        }
        }
        int nAlignment = 0;
        if (ptInactive->dwTypeFlags & 256)
            nAlignment = 2;
        if (ptInactive->dwTypeFlags & 128)
            nAlignment = 1;
        if (hUnit)
        {
            sub_0000000140CC4CD0(ptGame, hUnit, ptInactive->nOwnerGUID, 1, ptInactive->dwTypeFlags & 8, ptInactive->dwTypeFlags & 16, ptInactive->pMinionList);
            STATLIST_SetUnitStat(hUnit, 13, ptInactive->nExperience, 0);
            if (ptGame->dwGameFrame - ptInactive->nGameFrame >= 7500u)
            {
                STATLIST_SetUnitStat(hUnit, 7, ptInactive->nMaxLife, 0);
                STATLIST_SetUnitStat(hUnit, 6, ptInactive->nMaxLife, 0);
            }
            else
            {
                STATLIST_SetUnitStat(hUnit, 7, ptInactive->nMaxLife, 0);
                STATLIST_SetUnitStat(hUnit, 6, ptInactive->nLife, 0);
            }
            if (nKind == 1)
                STATLIST_SetUnitStat(hUnit, 74, 0, 0);
            sub_0000000140CC00A0(ptGame, hUnit, CMNACCESS_GetMonsterUnk30(hUnit), ptInactive->nCommand);
            sub_0000000140D841C0(ptGame, hUnit, ptInactive);
            unsigned char* ptSaved = ptInactive->abUMods;
            unsigned char* ptMods = MONSTERUNIQUE_GetUMods(hUnit);
            if (ptMods)
            {
                for (int i = 0; i < 9; ++i)
                {
                    if (*ptMods != *ptSaved)
                        sub_0000000140CA9D20(ptGame, hUnit, *ptSaved, 0);
                    ++ptMods;
                    ++ptSaved;
                }
            }
            SUNIT_SetAlignment(hUnit, nAlignment, 1);
            if (ptInactive->dwFlagsEx & 512)
                UNITS_SetFlag(hUnit, 512, 1);
            if (ptInactive->dwFlags & 0x20000)
                sub_00000001409F4550(hUnit, 1);
            if (ptInactive->dwFlags & 0x4000000)
                sub_00000001409F45B0(hUnit, 1);
            ((D2UnitStrc*)hUnit)->dwFlags |= 0x3000000;
        }
        else
        {
            sub_0000000140CC4A10(ptGame, ptInactive->pMinionList);
            if (nKind)
                sub_0000000140D84790(ptGame, hRoom, nKind, nX, nY, ptInactive, 99, 1);
        }
        int nRegion = ptInactive->nRegion;
        int nLevelId = RoomGetLevelID(hRoom);
        int bDead = nMode == 12 ? 1 : 0;
        int bFlag64 = ptInactive->dwTypeFlags & 64;
        MonsterRegion_TransferOnMove(&ptGame->aptRegions[0], nRegion, nLevelId, nAlignment, bDead, bFlag64, hUnit);
        sub_0000000140D83140(ptGame, ptInactive);
    }
}
