// Gives a monster life back, or takes it for poison, once a frame; kills it when none is left.
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_140914810;
struct Object_140C9ED20;
struct ROOM;
struct Room;
struct UNIT;
struct Unit;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct D2UnitEventStrc
{
    char _unk0x00[0x28];

    D2UnitEventStrc();   // 0x0000000140BC1400
    ~D2UnitEventStrc();   // 0x0000000140BC1940
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409D3080(void*);   // 0x00000001409D3080
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void sub_0000000140BC5E70(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140BC5E70
// iblis: differs the records it takes are written out in this unit
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
unsigned char MONSTERMODE_GetHpPercent128(void*);   // 0x0000000140E76D40
// iblis: differs it gives a number out of 128
int sub_000000014041DF40(int);   // 0x000000014041DF40
void sub_0000000140DEEDD0(void*, unsigned char);   // 0x0000000140DEEDD0
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void UnitSetNodeIndex(UNIT*, int);   // 0x00000001409F5F30
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140914810(Object_140914810*);   // 0x0000000140914810
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140914850(D2StatListStrc*);   // 0x0000000140914850
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_0000000140C1F650(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
int sub_0000000140E76220(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pArg5, D2UnitEventStrc* ptEvent);   // 0x0000000140E76220
// iblis: differs the last argument is a record its caller makes

// 0x0000000140C18C60
void MONSTERMODE_ApplyStatRegen(D2GameStrc* ptGame, UNIT* hUnit, int nArg3, int nArg4)
{
    int nRegen = StatsGetCurrentStat(hUnit, 74, 0);
    if (sub_00000001409D3080(hUnit))
        nRegen -= STATLIST_GetUnitBaseStat(hUnit, 74, 0);
    sub_0000000140BC5E70(ptGame, hUnit);
    if (StatsGetState_1409D1C80(hUnit, 52) && nRegen >= 0)
        return;
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 3, ptGame->nFrame + 1, 0, 0, 0);
    nRegen = nRegen;
    if (!nRegen)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 3, 0);
        return;
    }
    int nLife = StatsGetCurrentStat(hUnit, 6, 0);
    int nMaxLife = StatsGetCurrentMaxHP(hUnit);
    if (nRegen < 0 && nLife < 256)
    {
        ROOM* hRoom = UnitGetRoom(hUnit);
        if (!hRoom)
            return;
        if (DungeonTestRoomTown((Room*)hRoom))
            return;
    }
    nLife += nRegen;
    if (nLife > nMaxLife)
    {
        EVENT_DeleteEvent(ptGame, hUnit, 3, 0);
        nLife = nMaxLife;
    }
    if (nLife < 1)
        nLife = 0;
    STATLIST_SetUnitStat(hUnit, 6, nLife, 0);
    unsigned char nOldPercent = StatsGetCurrentStat(hUnit, 352, 0);
    unsigned char nPercent = MONSTERMODE_GetHpPercent128(hUnit);
    if (sub_000000014041DF40(nOldPercent - nPercent) > 4)
    {
        sub_0000000140DEEDD0(hUnit, nPercent);
        STATLIST_SetUnitStat(hUnit, 352, nPercent, 0);
    }
    if (nLife == 0 && UnitGetMode(hUnit) != 0 && UnitGetMode(hUnit) != 12)
    {
        void* hStatList = nullptr;
        int anStates[2] = { 2, 62 };
        int nStates = 2;
        for (int i = 0; i < nStates && !hStatList; ++i)
            hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, anStates[i]);
        UnitSetNodeIndex(hUnit, 0);
        UNIT* hKiller = nullptr;
        if (hStatList)
        {
            hKiller = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, sub_0000000140914810((Object_140914810*)hStatList), sub_0000000140914850((D2StatListStrc*)hStatList));
        }
        if (StatsGetState_1409D1C80(hUnit, 54))
        {
            SKILLS_GetPassiveState(hUnit, 92, 1);
            return;
        }
        sub_0000000140C1F650(ptGame, hUnit, hKiller, 1);
        {
            D2UnitEventStrc tEvent;
            sub_0000000140E76220(ptGame, 10, hUnit, hKiller, nullptr, &tEvent);
        }
        if (hKiller)
        {
            D2UnitEventStrc tEvent;
            sub_0000000140E76220(ptGame, 9, hKiller, hUnit, nullptr, &tEvent);
        }
    }
}
