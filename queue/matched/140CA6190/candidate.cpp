// The modifiers that go with a kind of monster, even a common one.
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
    char _unk0x1C[0x14];
    unsigned short wFlags;                  // 0x30
};

short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
int sub_00000001403A84D0(unsigned char, int);   // 0x00000001403A84D0
void sub_0000000140CA9D20(Object_140CAB2E0*, UNIT*, int, int);   // 0x0000000140CA9D20

// 0x0000000140CA6190
void MONSTERSPAWN_SetupNormalMods(D2SpawnStrc* ptSpawn, UNIT* hUnit)
{
    int nClassId = ptSpawn->nClassId;
    D2GameStrc* ptGame = ptSpawn->ptGame;
    void* hRoom = ptSpawn->hRoom;
    unsigned short wFlags = ptSpawn->wFlags;
    switch (sub_00000001403A8E10(ptGame->gameVersion, sub_00000001403A84D0(ptGame->gameVersion, nClassId)))
    {
    case 340:
    case 341:
    case 342:
    case 343:
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 15, 0);
        break;
    case 96:
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 10, 0);
        break;
    case 211:
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 11, 0);
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
        break;
    case 24:
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 13, 0);
        break;
    case 91:
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 20, 0);
        break;
    case 326:
    case 327:
    case 328:
    case 329:
    case 330:
    case 354:
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 14, 0);
        break;
    case 461:
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 33, 0);
        break;
    case 436:
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 34, 0);
        break;
    case 562:
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 43, 0);
        break;
    case 501:
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 35, 0);
        break;
    case 540:
    case 541:
    case 542:
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
        break;
    case 745:
    case 746:
    case 747:
        sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 22, 0);
        break;
    }
}
