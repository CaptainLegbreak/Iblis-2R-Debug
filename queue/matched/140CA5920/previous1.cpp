// What a boss gets when it is made: its modifiers, and its place in its quest.
struct Object_140CAB2E0;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SpawnStrc
{
    D2GameStrc* ptGame;                     // 0x00
    void* hRoom;                            // 0x08
    char _unk0x10[0x8];
    int nClassId;                           // 0x18
};

short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
int sub_00000001403A84D0(unsigned char, int);   // 0x00000001403A84D0
int sub_0000000140D9DB50(D2GameStrc*, UNIT*, int);   // 0x0000000140D9DB50
void sub_0000000140CA9D20(Object_140CAB2E0*, UNIT*, int, int);   // 0x0000000140CA9D20
void sub_0000000140D9F3F0(D2GameStrc* ptGame, void* hRoom, int nX, int nY, int nClassId);   // 0x0000000140D9F3F0
// iblis: differs the records it takes are written out in this unit
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0
void sub_00000001409F5990(void*, int);   // 0x00000001409F5990
void MonsterSetSummonerFlag(UNIT*, unsigned short, int);   // 0x0000000140E03CA0
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void MONSTERSPAWN_EquipAncientBarbarians(UNIT* hUnit, short nFirstClass);   // 0x0000000140CA5210
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0

// 0x0000000140CA5920
void MONSTERSPAWN_SetupBossMods(D2SpawnStrc* ptSpawn, UNIT* hUnit)
{
    D2GameStrc* ptGame = ptSpawn->ptGame;
    void* hRoom = ptSpawn->hRoom;
    short nBaseClass = sub_00000001403A8E10(ptSpawn->ptGame->gameVersion, sub_00000001403A84D0(ptSpawn->ptGame->gameVersion, ptSpawn->nClassId));
    switch (nBaseClass)
    {
    case 211:
        if (ptSpawn->nClassId != 708)
        {
            sub_0000000140D9DB50(ptGame, hUnit, 13);
            sub_0000000140D9DB50(ptGame, hUnit, 9);
        }
        else
        {
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 6, 1);
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 18, 1);
        }
        break;
    case 175:
        sub_0000000140D9F3F0(ptGame, hRoom, UnitGetGameX(hUnit), UnitGetGameY(hUnit), sub_0000000140ADECE0(ptGame->gameVersion, 175));
        break;
    case 250:
        sub_0000000140D9DB50(ptGame, hUnit, 12);
        sub_00000001409F5990(hUnit, 1);
        MonsterSetSummonerFlag(hUnit, 1, 1);
        break;
    case 243:
        if (ptSpawn->nClassId != 705)
        {
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
            sub_0000000140D9DB50(ptGame, hUnit, 23);
        }
        else
        {
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 8, 1);
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 6, 1);
        }
        break;
    case 366:
        sub_0000000140D9DB50(ptGame, hUnit, 19);
        sub_00000001409F4550(hUnit, 1);
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
        break;
    case 526:
        sub_0000000140D9DB50(ptGame, hUnit, 34);
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
        break;
    case 544:
        if (ptSpawn->nClassId != 709)
        {
            sub_0000000140D9DB50(ptGame, hUnit, 36);
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
        }
        else
        {
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 18, 1);
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 8, 1);
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 6, 1);
        }
        break;
    case 540:
    case 745:
        MONSTERSPAWN_EquipAncientBarbarians(hUnit, nBaseClass);
        break;
    case 340:
    case 341:
    case 342:
    case 343:
        sub_00000001409F4550(hUnit, 1);
        break;
    case 242:
        if (ptSpawn->nClassId != 704)
        {
            sub_0000000140D9DB50(ptGame, hUnit, 20);
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
        }
        else
        {
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 30, 1);
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 17, 1);
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 8, 1);
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 6, 1);
        }
        break;
    case 156:
        if (ptSpawn->nClassId != 707)
        {
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
            sub_0000000140D9DB50(ptGame, hUnit, 6);
        }
        else
        {
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 23, 1);
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 6, 1);
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 29, 1);
        }
        break;
    case 409:
        sub_0000000140D9DB50(ptGame, hUnit, 24);
        break;
    case 256:
        if (ptSpawn->nClassId != 706)
        {
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
            sub_0000000140D9DB50(ptGame, hUnit, 22);
        }
        else
        {
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 6, 1);
            sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 18, 1);
        }
        break;
    case 407:
        sub_0000000140D9DB50(ptGame, hUnit, 17);
        break;
    case 229:
        sub_0000000140D9DB50(ptGame, hUnit, 8);
        break;
    case 434:
        sub_0000000140D9DB50(ptGame, hUnit, 32);
        break;
    case 267:
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 12, 1);
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
        sub_0000000140D9DB50(ptGame, hUnit, 2);
        SKILLS_GetPassiveState(hUnit, 118, 1);
        break;
    case 284:
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 23, 1);
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
        break;
    case 402:
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
        break;
    case 292:
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 31, 0);
        break;
    }
}
