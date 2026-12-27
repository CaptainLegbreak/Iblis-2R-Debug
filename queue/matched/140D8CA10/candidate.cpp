// Places the monsters of a room the first time it is made active, by its level's and act's chance.
struct D2SeedStrc;
struct ROOM;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char bDifficultyLevel;         // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2LevelsTxt
{
    char _unk0x00[0xD];
    unsigned char nAct;                     // 0x0D
    char _unk0x0E[0x16];
    int anMonsters[4];                      // 0x24
    char _unk0x34[0x2];
    unsigned char nMonsters;                // 0x36
};
struct D2ActInfoStrc
{
    char _unk0x00[0x24];
    int nChance;                            // 0x24
};
struct Vector_1403B01F0
{
    D2ActInfoStrc& operator[](int nIndex);   // 0x00000001403B01F0
};
struct D2DataTablesStrc
{
    char _unk0x000[0x100];
    Vector_1403B01F0 tActs;                 // 0x100
};
extern int gbPlaceMonsters;   // 0x00000001499C32B0

int RoomGetLevelID(void*);   // 0x000000014090C630
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
int DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
// iblis: differs it gives a number here
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs it gives a number here
void sub_000000014090DCB0(ROOM*, void**, void**);   // 0x000000014090DCB0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D8E140(D2GameStrc* ptGame, ROOM* hRoom, int nLevelId, D2LevelsTxt* ptLevel);   // 0x0000000140D8E140
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D8CA10
void MONSTERPLACE_PopulateRoom(D2GameStrc* ptGame, ROOM* hRoom)
{
    if (!gbPlaceMonsters)
        return;
    int nLevelId = RoomGetLevelID(hRoom);
    D2LevelsTxt* ptLevel = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(ptGame->gameVersion, nLevelId);
    unsigned char nAct = ptLevel->nAct;
    if (nAct >= DataTablesGetNumActs(ptGame->gameVersion))
        return;
    D2DataTablesStrc* ptDataTables = (D2DataTablesStrc*)DataTablesGetInstance(ptGame->gameVersion);
    Vector_1403B01F0& tActs = ptDataTables->tActs;
    int nChance = tActs[nAct].nChance;
    D2SeedStrc* ptSeed = (D2SeedStrc*)sub_000000014090DF90((ROOM*)hRoom);
#line 1146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterPlace.cpp"
    if (sub_0000000140490FC0(ptSeed, nChance, (void*)__FILE__, __LINE__))
        return;
    void* p58;
    void* p50;
    sub_000000014090DCB0((ROOM*)hRoom, &p58, &p50);
    if (p50)
        return;
    if (!ptLevel->nMonsters)
        return;
    if (!ptLevel->anMonsters[ptGame->bDifficultyLevel])
        return;
    sub_0000000140D8E140(ptGame, hRoom, nLevelId, ptLevel);
}
