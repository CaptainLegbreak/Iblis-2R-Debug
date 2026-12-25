// Puts a monster away with the room it stands in: what has to be known to make it again.
#include "D2Assert.h"

struct D2AssertSite;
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
struct D2StateListStrc
{
    short* pStates;                         // 0x00

    short* begin();   // 0x000000014070C780
    short* end();   // 0x0000000140420460
};
struct D2DataTablesStrc
{
    char _unk0x000[0x438];
    D2StateListStrc tCurableStates;         // 0x438
};
char* csprintf(char* szDest, const char* szFormat, ...);   // 0x0000000140547950
// iblis: differs the records it takes are written out in this unit
#include "D2Assert.h"
bool sub_0000000140546570(D2AssertSite* pSite, char (&szMessage)[256]);   // 0x0000000140546570
#include <cstdlib>
#define D2_ASSERT_TEXT(expr, message) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140546570(&site, message); }() && (__debugbreak(), 0))))

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2DataTablesStrc* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
// iblis: differs the records it takes are written out in this unit
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
void* STATLIST_GetStatListFromUnitAndState(UNIT*, int);   // 0x0000000140911C30
// iblis: differs the records it takes are written out in this unit
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the records it takes are written out in this unit
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
D2InactiveMonsterStrc* sub_0000000140D85F10(void*);   // 0x0000000140D85F10
// iblis: differs the records it takes are written out in this unit
void* sub_0000000141A00380();   // 0x0000000141A00380
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void DUNGEON_GetRoomCoordinates(ROOM*, void*);   // 0x000000014090B9F0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140D83DC0(D2GameStrc*, ROOM*, int, int);   // 0x0000000140D83DC0
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CC05A0(void*);   // 0x0000000140CC05A0
unsigned short sub_0000000140A808D0(UNIT*);   // 0x0000000140A808D0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140D844C0(D2GameStrc*, D2UnitStrc*, D2InactiveMonsterStrc*);   // 0x0000000140D844C0
// iblis: differs the records it takes are written out in this unit
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
short MonsterGetBossHcIdx(UNIT*);   // 0x0000000140A80850
// iblis: differs the records it takes are written out in this unit
void QUESTS_SetGoldenBirdSpawn(D2GameStrc*, UNIT*);   // 0x0000000140D9B9B0
// iblis: differs the records it takes are written out in this unit
int MonsterTestSummonerFlag(UNIT*, unsigned short);   // 0x0000000140E03C40
int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140E03B80(UNIT*);   // 0x0000000140E03B80
// iblis: differs the records it takes are written out in this unit
unsigned char* MONSTERUNIQUE_GetUMods(UNIT*);   // 0x0000000140A80730
// iblis: differs the records it takes are written out in this unit
void AIGENERAL_GetAiControlInfo(UNIT*, int*, int*, int*, int*, void**);   // 0x0000000140CC4BE0
bool sub_0000000140E04800(void*, void*);   // 0x0000000140E04800
unsigned char* sub_00000001403A8F70(void*);   // 0x00000001403A8F70
// iblis: differs the records it takes are written out in this unit
void sub_00000001409414C0(unsigned char*, unsigned char*, unsigned char*);   // 0x00000001409414C0
// iblis: differs the records it takes are written out in this unit
unsigned int sub_0000000140D860C0(void*);   // 0x0000000140D860C0
// iblis: differs the records it takes are written out in this unit
unsigned char* sub_0000000140D866E0(void*);   // 0x0000000140D866E0
// iblis: differs the records it takes are written out in this unit
D2InactiveListStrc* sub_0000000140D84110(D2GameStrc*, ROOM*, int);   // 0x0000000140D84110
// iblis: differs the records it takes are written out in this unit

// 0x0000000140D82490
void SUNITINACTIVE_CompressInactiveMonster(D2GameStrc* ptGame, D2UnitStrc* ptUnit)
{
    UNIT* hUnit = (UNIT*)ptUnit;
    ROOM* hRoom = UnitGetRoom(hUnit);
    if (!hUnit || !hRoom)
        return;
    for (short nState : DataTablesGetInstance(ptGame->gameVersion)->tCurableStates)
    {
        if (StatsGetState_1409D1C80(hUnit, nState))
        {
            void* ptStatList = STATLIST_GetStatListFromUnitAndState(hUnit, nState);
            if (ptStatList)
            {
                sub_00000001409160B0(hUnit, ptStatList);
                sub_00000001409147C0(ptGame->gameVersion, ptStatList);
            }
        }
    }
    EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
    D2InactiveMonsterStrc* ptInactive = sub_0000000140D85F10(sub_0000000141A00380());
    ptInactive->nOwnerGUID = -1;
    ptInactive->nX = UnitGetGameX(hUnit);
    ptInactive->nY = UnitGetGameY(hUnit);
    ptInactive->nClassId = ptUnit->nClassId;
    DUNGEON_GetRoomCoordinates(hRoom, &ptInactive->tRoom);
    if (sub_0000000140D83DC0(ptGame, hRoom, UnitGetGameX(hUnit), UnitGetGameY(hUnit)))
    {
        char szTemp[256] = {};
#line 1447 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
        csprintf(szTemp, "error trying to save monster class %d to inactive list", UnitGetClassEx(hUnit, __FILE__, __LINE__));
        D2_ASSERT_TEXT(0, szTemp);
        exit(-1);
    }
    ptInactive->nGameFrame = ptGame->dwGameFrame;
    void* ptControl = CMNACCESS_GetMonsterUnk30(hUnit);
    ptInactive->nCommand = sub_0000000140CC05A0(ptControl);
    ptInactive->wNameSeed = sub_0000000140A808D0(hUnit);
    sub_0000000140D844C0(ptGame, ptUnit, ptInactive);
    if (MonsterUniqueTestFlag(hUnit, 4))
        ptInactive->dwTypeFlags |= 2;
    if (MonsterUniqueTestFlag(hUnit, 2))
    {
        ptInactive->dwTypeFlags |= 0x800;
        ptInactive->wBossId = MonsterGetBossHcIdx(hUnit);
    }
    if (MonsterUniqueTestFlag(hUnit, 1))
    {
        ptInactive->dwTypeFlags |= 1;
        QUESTS_SetGoldenBirdSpawn(ptGame, hUnit);
    }
    if (MonsterUniqueTestFlag(hUnit, 16))
        ptInactive->dwTypeFlags |= 32;
    if (MonsterUniqueTestFlag(hUnit, 512))
        ptInactive->dwTypeFlags |= 0x1000;
    if (MonsterUniqueTestFlag(hUnit, 1024))
        ptInactive->dwTypeFlags |= 0x2000;
    if (MonsterTestSummonerFlag(hUnit, 2))
        ptInactive->dwTypeFlags |= 64;
    int nAlignment = sub_00000001409136A0(hUnit);
    if (nAlignment == 2)
        ptInactive->dwTypeFlags |= 0x100;
    if (nAlignment == 0)
        ptInactive->dwTypeFlags |= 0x200;
    if (nAlignment == 1)
        ptInactive->dwTypeFlags |= 0x80;
    ptInactive->nExperience = StatsGetCurrentStat(hUnit, 13, 0);
    ptInactive->nMaxLife = StatsGetCurrentMaxHP(hUnit);
    ptInactive->nLife = StatsGetCurrentStat(hUnit, 6, 0);
    ptInactive->nRegion = sub_0000000140E03B80(hUnit);
    unsigned char* ptMods = MONSTERUNIQUE_GetUMods(hUnit);
    if (ptMods)
    {
        for (int i = 0; i < 9; ++i)
            ptInactive->abUMods[i] = *ptMods++;
    }
    if (ptUnit->nMode == 12 || ptUnit->nMode == 0)
        ptInactive->dwTypeFlags |= 4;
    int nOwnerGUID;
    int nOwnerType;
    int nFlag8;
    int nFlag16;
    void* pMinionList;
    AIGENERAL_GetAiControlInfo(hUnit, &nOwnerGUID, &nOwnerType, &nFlag8, &nFlag16, &pMinionList);
    if (nOwnerGUID != -1 && nOwnerType == 1)
    {
        ptInactive->nOwnerGUID = nOwnerGUID;
        ptInactive->pMinionList = pMinionList;
        if (nFlag8)
            ptInactive->dwTypeFlags |= 8;
        if (nFlag16)
            ptInactive->dwTypeFlags |= 16;
    }
    ptInactive->nUnitGUID = ptUnit->dwId;
    ptInactive->dwFlags = ptUnit->dwFlags;
    ptInactive->dwFlagsEx = ptUnit->dwFlagsEx;
    sub_0000000140E04800(ptUnit, &ptInactive->tOverride);
    unsigned char* ptComponents = sub_00000001403A8F70(ptUnit);
    if (ptComponents)
        sub_00000001409414C0(ptComponents, ptComponents + sub_0000000140D860C0(&ptInactive->tComponents), sub_0000000140D866E0(&ptInactive->tComponents));
    ptInactive->nStat367 = StatsGetCurrentStat((UNIT*)ptUnit, 367, 0);
    D2InactiveListStrc* ptList = sub_0000000140D84110(ptGame, hRoom, 1);
    ptInactive->pNext = ptList->pMonsters;
    ptList->pMonsters = ptInactive;
}
