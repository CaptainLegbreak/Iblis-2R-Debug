// A siege beast's rider dies: the beast goes on alone when there is room, else it dies too.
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
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2MonStatsTxt
{
    char _unk0x000[0x1C4];
    short awSkill[8];                       // 0x1C4
    unsigned char anSkillMode[8];           // 0x1D4
};

UNIT* SUNIT_GetOwner(void*, void*);   // 0x0000000140C99D50
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140C1F650(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650

// 0x0000000140C19D00
void MONSTERMODE_HandleSiegeBeastDeath(D2GameStrc* ptGame, UNIT* hUnit)
{
    UNIT* hBeast = SUNIT_GetOwner(ptGame, hUnit);
    if (!hBeast)
        return;
#line 1065 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)sub_00000001403A85A0(ptGame->gameVersion, UnitGetClassEx(hBeast, __FILE__, __LINE__));
    if (!ptMonsterStats)
        return;
    D2CoordStrc tCoord;
    tCoord.nX = UnitGetGameX(hBeast);
    tCoord.nY = UnitGetGameY(hBeast);
    int nSize = GetCachedSizeX(hBeast);
    ROOM* hRoom = UnitGetRoom(hBeast);
    int bResult = COLLISION_FindFreeSpotWithStep(hRoom, &tCoord, nSize, 0x3C01, 0) != nullptr;
    if (sub_00000001409136A0(hUnit))
        bResult = 0;
    if (bResult)
        bResult = sub_0000000140CC7D20(ptGame, hBeast, ptMonsterStats->anSkillMode[0], ptMonsterStats->awSkill[0], nullptr, tCoord.nX, tCoord.nY, 0);
    if (bResult)
        EVENT_DeleteEvent(ptGame, hBeast, 2, 0);
    if (!bResult)
        sub_0000000140C1F650(ptGame, hBeast, nullptr, 1);
}
