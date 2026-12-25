// A dead monster rises again when nothing stands on its corpse; else it tries later.
struct Game;
struct ROOM;
struct UNIT;
struct Unit;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
enum class GameVersion : unsigned char
{
    Classic = 0,
    Original = 1
};
enum class GameType : unsigned char
{
    Local = 0
};
struct GameCreateInfo
{
    unsigned char bDifficultyLevel = 0;     // 0x00
    GameVersion bVersion = GameVersion::Classic;   // 0x01
    int bExpansion = 0;                     // 0x04
    GameType eGameType = GameType::Local;   // 0x08
};
struct D2MonStatsTxt
{
    char _unk0x00[0x90];
    short awDelay[3];                       // 0x90
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409D30D0(void*);   // 0x00000001409D30D0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
unsigned short sub_0000000140A35740(void*, int, int, int, int);   // 0x0000000140A35740
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int sub_0000000140CC4420(UNIT*, int);   // 0x0000000140CC4420
int sub_00000001409D7C20(UNIT*, int);   // 0x00000001409D7C20
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_0000000140CC43A0(UNIT*, int, int);   // 0x0000000140CC43A0

// 0x0000000140CB2D50
void MONSTERUNIQUE_TrySelfResurrection(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4)
{
#line 2995 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)sub_00000001403A85A0(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
    EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
    if (UnitIsDead(hUnit))
    {
        if (sub_00000001409D30D0(hUnit) || MonsterUniqueTestFlag(hUnit, 8) || sub_00000001409136A0(hUnit) == 2)
            return;
        int bFree = sub_0000000140A35740(UnitGetRoom(hUnit), UnitGetGameX(hUnit), UnitGetGameY(hUnit), 1, 0x3C01) == 0;
        if (!bFree)
        {
            const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hUnit);
            EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 7, ptGame->dwGameFrame + 1 + ptMonsterStats->awDelay[gameCreateInfo.bDifficultyLevel] * 10, nUMod, 0, 0);
            return;
        }
        if (sub_0000000140CC4420(hUnit, 1) < 2 && sub_00000001409D7C20(hUnit, 0) && sub_00000001409136A0(hUnit) == 0)
        {
            sub_0000000140CC7D20(ptGame, hUnit, 8, 293, nullptr, 0, 0, 0);
            sub_00000001409F45B0(hUnit, 0);
            sub_00000001409F4550(hUnit, 0);
            sub_0000000140CC43A0(hUnit, 1, sub_0000000140CC4420(hUnit, 1) + 1);
            EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
            EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 2, ptGame->dwGameFrame + 51, 0, 0, 0);
        }
    }
}
