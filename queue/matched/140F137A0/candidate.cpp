// Source/D2Game/Quests/a1q4.cpp
// From Iblis-Codex's ACT1Q4_SetInvisibleObjectGUID (1.14d); D2R reads the GUID through UNITS_GetUnitId.

struct D2GameStrc;
struct UNIT;

struct D2Act1Quest4Strc
{
    char _unk0x00[0x28];
    int nInvisibleObjectGUID;                        // +0x28
    char _unk0x2C[0x1D];
    unsigned char bInvisibleObjectInitialized;       // +0x49
};

struct D2QuestDataStrc
{
    int nQuestId;                                    // +0x00
    char _unk0x04[0x4];
    D2GameStrc* pGame;                               // +0x08
    char _unk0x10[0x10];
    D2Act1Quest4Strc tQuestDataEx;                   // +0x20
};

int UNITS_GetUnitId(UNIT* pUnit, const char*, int);   // 0x00000001409F3D30
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

// 0x0000000140F137A0
void ACT1Q4_SetInvisibleObjectGUID(D2GameStrc* pGame, D2QuestDataStrc* pQuestData, UNIT* pUnit)
{
    D2Act1Quest4Strc* pQuestDataEx = &pQuestData->tQuestDataEx;
    pQuestDataEx->bInvisibleObjectInitialized = 1;
    pQuestDataEx->nInvisibleObjectGUID = UNITS_GetUnitId(pUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 1183);
}
